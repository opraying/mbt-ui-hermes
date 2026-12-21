///|
/// Frame-level binary batch codec for `globalThis.__host.ui.submitOps(buf)`.
///
/// Wire format (little-endian):
/// - Header (9 bytes):
///   - `0..4`: magic bytes `"UIB1"` (`0x55 0x49 0x42 0x31`)
///   - `4`:    protocol version `u8` (must equal `ui_protocol_version`)
///   - `5..9`: `op_count : u32_le`
/// - Records (`op_count` sequential records):
///   - `opcode : u8`
///     - `1` = `Create(tag: str)`
///     - `2` = `SetProp(node: i32_le, key: str, value: host_arg)`
///     - `3` = `UnsetProp(node: i32_le, key: str)`
///     - `4` = `InsertBefore(parent: i32_le, child: i32_le, has_before: u8 (0|1), [before: i32_le])`
///     - `5` = `Detach(node: i32_le)`
///     - `6` = `Destroy(node: i32_le)`
///     - `7` = `Listen(node: i32_le, on: u8 (0|1))`
/// - Primitives:
///   - `str`:   `byte_len : u32_le` + UTF-8 bytes
///   - `bytes`: `byte_len : u32_le` + raw bytes
///   - `host_arg`: `tag : u8`
///     - `0` = `Undef`
///     - `1` = `Null`
///     - `2` = `Bool(u8 0|1)`
///     - `3` = `Number(f64_le)`
///     - `4` = `Str(str)`
///     - `5` = `Bytes(bytes)`

///|
/// Typed UI mutation operation for frame-level batching via `ui.submitOps`.
#derive(Eq, Debug)
pub(all) enum GuestOp {
  Create(String)
  SetProp(Int32, String, @HostValue.HostArg)
  UnsetProp(Int32, String)
  InsertBefore(Int32, Int32, Int32?)
  Detach(Int32)
  Destroy(Int32)
  Listen(Int32, Bool)
}

///|
const OP_CREATE : Byte = b'\x01'

///|
const OP_SET_PROP : Byte = b'\x02'

///|
const OP_UNSET_PROP : Byte = b'\x03'

///|
const OP_INSERT_BEFORE : Byte = b'\x04'

///|
const OP_DETACH : Byte = b'\x05'

///|
const OP_DESTROY : Byte = b'\x06'

///|
const OP_LISTEN : Byte = b'\x07'

///|
const ARG_UNDEF : Byte = b'\x00'

///|
const ARG_NULL : Byte = b'\x01'

///|
const ARG_BOOL : Byte = b'\x02'

///|
const ARG_NUMBER : Byte = b'\x03'

///|
const ARG_STR : Byte = b'\x04'

///|
const ARG_BYTES : Byte = b'\x05'

///|
fn write_u32_le(buf : Buffer, v : UInt32) -> Unit {
  buf.write_byte((v & 0xFFU).to_byte())
  buf.write_byte(((v >> 8) & 0xFFU).to_byte())
  buf.write_byte(((v >> 16) & 0xFFU).to_byte())
  buf.write_byte(((v >> 24) & 0xFFU).to_byte())
}

///|
fn write_i32_le(buf : Buffer, v : Int32) -> Unit {
  write_u32_le(buf, v.reinterpret_as_uint())
}

///|
fn write_f64_le(buf : Buffer, v : Double) -> Unit {
  let bits = v.reinterpret_as_uint64()
  for shift = 0; shift < 64; shift = shift + 8 {
    buf.write_byte(((bits >> shift) & 0xFFUL).to_byte())
  }
}

///|
fn write_len_bytes(buf : Buffer, bs : Bytes) -> Unit {
  write_u32_le(buf, bs.length().reinterpret_as_uint())
  buf.write_bytesview(bs)
}

///|
fn write_str(buf : Buffer, s : String) -> Unit {
  write_len_bytes(buf, @utf8.encode(s))
}

///|
fn write_host_arg(buf : Buffer, arg : @HostValue.HostArg) -> Unit {
  match arg {
    Undef => buf.write_byte(ARG_UNDEF)
    Null => buf.write_byte(ARG_NULL)
    Bool(b) => {
      buf.write_byte(ARG_BOOL)
      buf.write_byte(if b { b'\x01' } else { b'\x00' })
    }
    Number(n) => {
      buf.write_byte(ARG_NUMBER)
      write_f64_le(buf, n)
    }
    Str(s) => {
      buf.write_byte(ARG_STR)
      write_str(buf, s)
    }
    Bytes(bs) => {
      buf.write_byte(ARG_BYTES)
      write_len_bytes(buf, bs)
    }
  }
}

///|
/// Encode a sequence of `GuestOp` records into the `"UIB1"` binary wire format.
pub fn encode_ops(ops : Array[GuestOp]) -> Bytes {
  let buf = Buffer(capacity=9 + ops.length() * 16)
  buf.write_byte(b'U')
  buf.write_byte(b'I')
  buf.write_byte(b'B')
  buf.write_byte(b'1')
  buf.write_byte(ui_protocol_version.to_byte())
  write_u32_le(buf, ops.length().reinterpret_as_uint())
  for op in ops {
    match op {
      Create(tag) => {
        buf.write_byte(OP_CREATE)
        write_str(buf, tag)
      }
      SetProp(node, key, value) => {
        buf.write_byte(OP_SET_PROP)
        write_i32_le(buf, node)
        write_str(buf, key)
        write_host_arg(buf, value)
      }
      UnsetProp(node, key) => {
        buf.write_byte(OP_UNSET_PROP)
        write_i32_le(buf, node)
        write_str(buf, key)
      }
      InsertBefore(parent, child, before) => {
        buf.write_byte(OP_INSERT_BEFORE)
        write_i32_le(buf, parent)
        write_i32_le(buf, child)
        match before {
          Some(b) => {
            buf.write_byte(b'\x01')
            write_i32_le(buf, b)
          }
          None => buf.write_byte(b'\x00')
        }
      }
      Detach(node) => {
        buf.write_byte(OP_DETACH)
        write_i32_le(buf, node)
      }
      Destroy(node) => {
        buf.write_byte(OP_DESTROY)
        write_i32_le(buf, node)
      }
      Listen(node, on) => {
        buf.write_byte(OP_LISTEN)
        write_i32_le(buf, node)
        buf.write_byte(if on { b'\x01' } else { b'\x00' })
      }
    }
  }
  buf.to_bytes()
}

///|
priv struct OpsReader {
  buf : Bytes
  mut pos : Int32
}

///|
fn OpsReader::remaining(self : OpsReader) -> Int32 {
  self.buf.length() - self.pos
}

///|
fn decode_err(ctx : String, detail : String) -> @HostValue.HostError {
  @HostValue.HostError::bad_args("ui.submitOps: \{ctx}: \{detail}")
}

///|
fn OpsReader::read_u8(
  self : OpsReader,
  ctx : String,
) -> Result[Byte, @HostValue.HostError] {
  if self.remaining() < 1 {
    return Err(decode_err(ctx, "unexpected end of buffer"))
  }
  let b = self.buf[self.pos]
  self.pos += 1
  Ok(b)
}

///|
fn OpsReader::read_bool(
  self : OpsReader,
  ctx : String,
) -> Result[Bool, @HostValue.HostError] {
  match self.read_u8(ctx) {
    Ok(b'\x00') => Ok(false)
    Ok(b'\x01') => Ok(true)
    Ok(b) => Err(decode_err(ctx, "invalid bool byte \{b.to_int()}"))
    Err(e) => Err(e)
  }
}

///|
fn OpsReader::read_u32_le(
  self : OpsReader,
  ctx : String,
) -> Result[UInt32, @HostValue.HostError] {
  if self.remaining() < 4 {
    return Err(decode_err(ctx, "truncated u32"))
  }
  let p = self.pos
  let v = self.buf[p].to_uint() |
    (self.buf[p + 1].to_uint() << 8) |
    (self.buf[p + 2].to_uint() << 16) |
    (self.buf[p + 3].to_uint() << 24)
  self.pos += 4
  Ok(v)
}

///|
fn OpsReader::read_i32_le(
  self : OpsReader,
  ctx : String,
) -> Result[Int32, @HostValue.HostError] {
  match self.read_u32_le(ctx) {
    Ok(u) => Ok(u.reinterpret_as_int())
    Err(e) => Err(e)
  }
}

///|
fn OpsReader::read_f64_le(
  self : OpsReader,
  ctx : String,
) -> Result[Double, @HostValue.HostError] {
  if self.remaining() < 8 {
    return Err(decode_err(ctx, "truncated f64"))
  }
  let p = self.pos
  let mut bits : UInt64 = 0UL
  for i = 0; i < 8; i = i + 1 {
    bits = bits | (self.buf[p + i].to_uint64() << (i * 8))
  }
  self.pos += 8
  Ok(bits.reinterpret_as_double())
}

///|
fn OpsReader::read_len_bytes(
  self : OpsReader,
  ctx : String,
) -> Result[Bytes, @HostValue.HostError] {
  let len_u = match self.read_u32_le(ctx) {
    Ok(v) => v
    Err(e) => return Err(e)
  }
  if len_u > self.remaining().reinterpret_as_uint() {
    return Err(decode_err(ctx, "length \{len_u} exceeds remaining bytes"))
  }
  let len = len_u.reinterpret_as_int()
  let start = self.pos
  self.pos += len
  Ok(self.buf[start:start + len].to_owned())
}

///|
fn OpsReader::read_str(
  self : OpsReader,
  ctx : String,
) -> Result[String, @HostValue.HostError] {
  let raw = match self.read_len_bytes(ctx) {
    Ok(b) => b
    Err(e) => return Err(e)
  }
  let s = @utf8.decode(raw[:]) catch {
    _ => return Err(decode_err(ctx, "invalid UTF-8 string"))
  }
  Ok(s)
}

///|
fn OpsReader::read_host_arg(
  self : OpsReader,
  ctx : String,
) -> Result[@HostValue.HostArg, @HostValue.HostError] {
  let tag = match self.read_u8(ctx) {
    Ok(t) => t
    Err(e) => return Err(e)
  }
  match tag {
    b'\x00' => Ok(Undef)
    b'\x01' => Ok(Null)
    b'\x02' =>
      match self.read_bool(ctx) {
        Ok(b) => Ok(Bool(b))
        Err(e) => Err(e)
      }
    b'\x03' =>
      match self.read_f64_le(ctx) {
        Ok(n) => Ok(Number(n))
        Err(e) => Err(e)
      }
    b'\x04' =>
      match self.read_str(ctx) {
        Ok(s) => Ok(Str(s))
        Err(e) => Err(e)
      }
    b'\x05' =>
      match self.read_len_bytes(ctx) {
        Ok(bs) => Ok(Bytes(bs))
        Err(e) => Err(e)
      }
    _ => Err(decode_err(ctx, "unknown HostArg tag \{tag.to_int()}"))
  }
}

///|
/// Decode a `"UIB1"` binary buffer into an array of `GuestOp` records.
pub fn decode_ops(buf : Bytes) -> Result[Array[GuestOp], @HostValue.HostError] {
  if buf.length() < 9 {
    return Err(decode_err("header", "buffer shorter than 9-byte header"))
  }
  if buf[0] != b'U' || buf[1] != b'I' || buf[2] != b'B' || buf[3] != b'1' {
    return Err(decode_err("header", "invalid magic (expected UIB1)"))
  }
  let version = buf[4].to_int()
  if version != ui_protocol_version {
    return Err(
      decode_err(
        "header",
        "unsupported protocol version \{version} (expected \{ui_protocol_version})",
      ),
    )
  }
  let r : OpsReader = { buf, pos: 5, }
  let count_u = match r.read_u32_le("header") {
    Ok(n) => n
    Err(e) => return Err(e)
  }
  if count_u > r.remaining().reinterpret_as_uint() {
    return Err(
      decode_err("header", "op_count \{count_u} exceeds remaining bytes"),
    )
  }
  let count = count_u.reinterpret_as_int()
  let ops : Array[GuestOp] = Array(capacity=count)
  for i = 0; i < count; i = i + 1 {
    let ctx = "op \{i}"
    let opcode = match r.read_u8(ctx) {
      Ok(c) => c
      Err(e) => return Err(e)
    }
    let op : GuestOp = match opcode {
      b'\x01' =>
        match r.read_str(ctx) {
          Ok(tag) => Create(tag)
          Err(e) => return Err(e)
        }
      b'\x02' => {
        let node = match r.read_i32_le(ctx) {
          Ok(n) => n
          Err(e) => return Err(e)
        }
        let key = match r.read_str(ctx) {
          Ok(k) => k
          Err(e) => return Err(e)
        }
        let value = match r.read_host_arg(ctx) {
          Ok(v) => v
          Err(e) => return Err(e)
        }
        SetProp(node, key, value)
      }
      b'\x03' => {
        let node = match r.read_i32_le(ctx) {
          Ok(n) => n
          Err(e) => return Err(e)
        }
        let key = match r.read_str(ctx) {
          Ok(k) => k
          Err(e) => return Err(e)
        }
        UnsetProp(node, key)
      }
      b'\x04' => {
        let parent = match r.read_i32_le(ctx) {
          Ok(n) => n
          Err(e) => return Err(e)
        }
        let child = match r.read_i32_le(ctx) {
          Ok(n) => n
          Err(e) => return Err(e)
        }
        let has_before = match r.read_bool(ctx) {
          Ok(b) => b
          Err(e) => return Err(e)
        }
        let before = if has_before {
          match r.read_i32_le(ctx) {
            Ok(n) => Some(n)
            Err(e) => return Err(e)
          }
        } else {
          None
        }
        InsertBefore(parent, child, before)
      }
      b'\x05' =>
        match r.read_i32_le(ctx) {
          Ok(node) => Detach(node)
          Err(e) => return Err(e)
        }
      b'\x06' =>
        match r.read_i32_le(ctx) {
          Ok(node) => Destroy(node)
          Err(e) => return Err(e)
        }
      b'\x07' => {
        let node = match r.read_i32_le(ctx) {
          Ok(n) => n
          Err(e) => return Err(e)
        }
        let on = match r.read_bool(ctx) {
          Ok(b) => b
          Err(e) => return Err(e)
        }
        Listen(node, on)
      }
      _ => return Err(decode_err(ctx, "unknown opcode \{opcode.to_int()}"))
    }
    ops.push(op)
  }
  if r.remaining() != 0 {
    return Err(decode_err("trailer", "\{r.remaining()} trailing unread bytes"))
  }
  Ok(ops)
}

///|
fn replay_err(
  idx : Int32,
  name : String,
  err : @HostValue.HostError,
) -> @HostValue.HostError {
  @HostValue.HostError::new(
    err.code,
    "ui.submitOps: op \{idx} (\{name}): \{err.message}",
  )
}

///|
/// Replay a decoded batch of `GuestOp` records against `ui`, returning the
/// node IDs created by `Create` ops in order. Stops at the first failing op.
pub fn replay_ops(
  ui : &@UiGuest.GuestUi,
  ops : Array[GuestOp],
) -> Result[Array[Int32], @HostValue.HostError] {
  let created : Array[Int32] = []
  for i, op in ops {
    match op {
      Create(tag) =>
        match ui.create(tag) {
          Ok(id) => created.push(id)
          Err(e) => return Err(replay_err(i, "create", e))
        }
      SetProp(node, key, value) =>
        if ui.set_prop(node, key, value) is Err(e) {
          return Err(replay_err(i, "setProp", e))
        }
      UnsetProp(node, key) =>
        if ui.unset_prop(node, key) is Err(e) {
          return Err(replay_err(i, "unsetProp", e))
        }
      InsertBefore(parent, child, before) =>
        if ui.insert_before(parent, child, before) is Err(e) {
          return Err(replay_err(i, "insertBefore", e))
        }
      Detach(node) =>
        if ui.detach(node) is Err(e) {
          return Err(replay_err(i, "detach", e))
        }
      Destroy(node) =>
        if ui.destroy(node) is Err(e) {
          return Err(replay_err(i, "destroy", e))
        }
      Listen(node, on) =>
        if ui.listen(node, on) is Err(e) {
          return Err(replay_err(i, "listen", e))
        }
    }
  }
  Ok(created)
}

///|
/// Decode and replay a `"UIB1"` binary batch, returning created node IDs as
/// `HostRet::Numbers` (empty when the batch contains no `Create` ops).
pub fn replay_ops_bytes(
  ui : &@UiGuest.GuestUi,
  buf : Bytes,
) -> Result[@HostValue.HostRet, @HostValue.HostError] {
  let ops = match decode_ops(buf) {
    Ok(ops) => ops
    Err(e) => return Err(e)
  }
  match replay_ops(ui, ops) {
    Ok(ids) => Ok(Numbers(ids.map(fn(id) { id.to_double() })))
    Err(e) => Err(e)
  }
}
