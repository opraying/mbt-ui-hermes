///|
/// Frame-level binary event codec for `globalThis.__host.ui.drainEventsTyped()`.
///
/// Wire format (little-endian):
/// - Header (9 bytes):
///   - `0..4`: magic bytes `"UIE1"` (`0x55 0x49 0x45 0x31`)
///   - `4`:    protocol version `u8` (must equal `ui_protocol_version`)
///   - `5..9`: `event_count : u32_le`
/// - Records (`event_count` sequential records):
///   - `node : i32_le`
///   - `kind : u8`
///     - `0`  = custom event (`name : str` immediately follows)
///     - `1`  = `"press"`
///     - `2`  = `"press_in"`
///     - `3`  = `"press_out"`
///     - `4`  = `"hover"`
///     - `5`  = `"focus"`
///     - `6`  = `"edit"`
///     - `7`  = `"change"`
///     - `8`  = `"dismiss"`
///     - `9`  = `"key_down"`
///     - `10` = `"scroll"`
///     - `11` = `"refresh"`
///     - `12` = `"pointer_down"`
///     - `13` = `"pointer_move"`
///     - `14` = `"pointer_up"`
///     - `15` = `"pointer_cancel"`
///     - `16` = `"pan"`
///   - `[name : str]` (only when `kind == 0`)
///   - `arg_count : u16_le`
///   - `args`: `arg_count` sequential `host_arg` records (same encoding as `"UIB1"`:
///     `0=Undef`, `1=Null`, `2=Bool(u8)`, `3=Number(f64_le)`, `4=Str(u32_le+utf8)`,
///     `5=Bytes(u32_le+raw)`).

///|
/// Map a canonical `GuestEvent.name` to its compact `u8` kind code, or `0` for
/// custom event names.
pub fn event_kind_code(name : String) -> Byte {
  match name {
    "press" => b'\x01'
    "press_in" => b'\x02'
    "press_out" => b'\x03'
    "hover" => b'\x04'
    "focus" => b'\x05'
    "edit" => b'\x06'
    "change" => b'\x07'
    "dismiss" => b'\x08'
    "key_down" => b'\x09'
    "scroll" => b'\x0a'
    "refresh" => b'\x0b'
    "pointer_down" => b'\x0c'
    "pointer_move" => b'\x0d'
    "pointer_up" => b'\x0e'
    "pointer_cancel" => b'\x0f'
    "pan" => b'\x10'
    _ => b'\x00'
  }
}

///|
/// Map a non-zero `"UIE1"` event kind code back to its canonical event name.
/// Returns `None` for `0` (custom name follows) or unknown codes.
pub fn event_kind_name(code : Byte) -> String? {
  match code {
    b'\x01' => Some("press")
    b'\x02' => Some("press_in")
    b'\x03' => Some("press_out")
    b'\x04' => Some("hover")
    b'\x05' => Some("focus")
    b'\x06' => Some("edit")
    b'\x07' => Some("change")
    b'\x08' => Some("dismiss")
    b'\x09' => Some("key_down")
    b'\x0a' => Some("scroll")
    b'\x0b' => Some("refresh")
    b'\x0c' => Some("pointer_down")
    b'\x0d' => Some("pointer_move")
    b'\x0e' => Some("pointer_up")
    b'\x0f' => Some("pointer_cancel")
    b'\x10' => Some("pan")
    _ => None
  }
}

///|
fn write_u16_le(buf : Buffer, v : UInt32) -> Unit {
  buf.write_byte((v & 0xFFU).to_byte())
  buf.write_byte(((v >> 8) & 0xFFU).to_byte())
}

///|
/// Encode a batch of `GuestEvent` records into the `"UIE1"` binary wire format.
pub fn encode_events_typed(evs : Array[@UiGuest.GuestEvent]) -> Bytes {
  let buf = Buffer(capacity=9 + evs.length() * 24)
  buf.write_byte(b'U')
  buf.write_byte(b'I')
  buf.write_byte(b'E')
  buf.write_byte(b'1')
  buf.write_byte(ui_protocol_version.to_byte())
  write_u32_le(buf, evs.length().reinterpret_as_uint())
  for ev in evs {
    write_i32_le(buf, ev.node)
    let code = event_kind_code(ev.name)
    buf.write_byte(code)
    if code == b'\x00' {
      write_str(buf, ev.name)
    }
    write_u16_le(buf, ev.args.length().reinterpret_as_uint())
    for arg in ev.args {
      write_host_arg(buf, arg)
    }
  }
  buf.to_bytes()
}

///|
priv struct EventsReader {
  buf : Bytes
  mut pos : Int32
}

///|
fn EventsReader::remaining(self : EventsReader) -> Int32 {
  self.buf.length() - self.pos
}

///|
fn event_decode_err(ctx : String, detail : String) -> @HostValue.HostError {
  @HostValue.HostError::bad_args("ui.drainEventsTyped: \{ctx}: \{detail}")
}

///|
fn EventsReader::read_u8(
  self : EventsReader,
  ctx : String,
) -> Result[Byte, @HostValue.HostError] {
  if self.remaining() < 1 {
    return Err(event_decode_err(ctx, "unexpected end of buffer"))
  }
  let b = self.buf[self.pos]
  self.pos += 1
  Ok(b)
}

///|
fn EventsReader::read_bool(
  self : EventsReader,
  ctx : String,
) -> Result[Bool, @HostValue.HostError] {
  match self.read_u8(ctx) {
    Ok(b'\x00') => Ok(false)
    Ok(b'\x01') => Ok(true)
    Ok(b) => Err(event_decode_err(ctx, "invalid bool byte \{b.to_int()}"))
    Err(e) => Err(e)
  }
}

///|
fn EventsReader::read_u16_le(
  self : EventsReader,
  ctx : String,
) -> Result[UInt32, @HostValue.HostError] {
  if self.remaining() < 2 {
    return Err(event_decode_err(ctx, "truncated u16"))
  }
  let p = self.pos
  let v = self.buf[p].to_uint() | (self.buf[p + 1].to_uint() << 8)
  self.pos += 2
  Ok(v)
}

///|
fn EventsReader::read_u32_le(
  self : EventsReader,
  ctx : String,
) -> Result[UInt32, @HostValue.HostError] {
  if self.remaining() < 4 {
    return Err(event_decode_err(ctx, "truncated u32"))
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
fn EventsReader::read_i32_le(
  self : EventsReader,
  ctx : String,
) -> Result[Int32, @HostValue.HostError] {
  match self.read_u32_le(ctx) {
    Ok(u) => Ok(u.reinterpret_as_int())
    Err(e) => Err(e)
  }
}

///|
fn EventsReader::read_f64_le(
  self : EventsReader,
  ctx : String,
) -> Result[Double, @HostValue.HostError] {
  if self.remaining() < 8 {
    return Err(event_decode_err(ctx, "truncated f64"))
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
fn EventsReader::read_len_bytes(
  self : EventsReader,
  ctx : String,
) -> Result[Bytes, @HostValue.HostError] {
  let len_u = match self.read_u32_le(ctx) {
    Ok(v) => v
    Err(e) => return Err(e)
  }
  if len_u > self.remaining().reinterpret_as_uint() {
    return Err(event_decode_err(ctx, "length \{len_u} exceeds remaining bytes"))
  }
  let len = len_u.reinterpret_as_int()
  let start = self.pos
  self.pos += len
  Ok(self.buf[start:start + len].to_owned())
}

///|
fn EventsReader::read_str(
  self : EventsReader,
  ctx : String,
) -> Result[String, @HostValue.HostError] {
  let raw = match self.read_len_bytes(ctx) {
    Ok(b) => b
    Err(e) => return Err(e)
  }
  let s = @utf8.decode(raw[:]) catch {
    _ => return Err(event_decode_err(ctx, "invalid UTF-8 string"))
  }
  Ok(s)
}

///|
fn EventsReader::read_host_arg(
  self : EventsReader,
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
    _ => Err(event_decode_err(ctx, "unknown HostArg tag \{tag.to_int()}"))
  }
}

///|
/// Decode a `"UIE1"` binary event frame into an array of `GuestEvent` records.
pub fn decode_events_typed(
  buf : Bytes,
) -> Result[Array[@UiGuest.GuestEvent], @HostValue.HostError] {
  if buf.length() < 9 {
    return Err(event_decode_err("header", "buffer shorter than 9-byte header"))
  }
  if buf[0] != b'U' || buf[1] != b'I' || buf[2] != b'E' || buf[3] != b'1' {
    return Err(event_decode_err("header", "invalid magic (expected UIE1)"))
  }
  let version = buf[4].to_int()
  if version != ui_protocol_version {
    return Err(
      event_decode_err(
        "header",
        "unsupported version \{version} (expected \{ui_protocol_version})",
      ),
    )
  }
  let r : EventsReader = { buf, pos: 5, }
  let count_u = match r.read_u32_le("header") {
    Ok(v) => v
    Err(e) => return Err(e)
  }
  if count_u > r.remaining().reinterpret_as_uint() {
    return Err(
      event_decode_err(
        "header",
        "event_count \{count_u} exceeds remaining bytes",
      ),
    )
  }
  let count = count_u.reinterpret_as_int()
  let out : Array[@UiGuest.GuestEvent] = Array(capacity=count)
  for i = 0; i < count; i = i + 1 {
    let ctx = "event \{i}"
    let node = match r.read_i32_le(ctx) {
      Ok(n) => n
      Err(e) => return Err(e)
    }
    let kind = match r.read_u8(ctx) {
      Ok(k) => k
      Err(e) => return Err(e)
    }
    let name = if kind == b'\x00' {
      match r.read_str(ctx) {
        Ok(s) => s
        Err(e) => return Err(e)
      }
    } else {
      match event_kind_name(kind) {
        Some(s) => s
        None =>
          return Err(
            event_decode_err(ctx, "unknown event kind code \{kind.to_int()}"),
          )
      }
    }
    let arg_count_u = match r.read_u16_le(ctx) {
      Ok(c) => c
      Err(e) => return Err(e)
    }
    let arg_count = arg_count_u.reinterpret_as_int()
    let args : Array[@HostValue.HostArg] = Array(capacity=arg_count)
    for j = 0; j < arg_count; j = j + 1 {
      let arg = match r.read_host_arg("\{ctx} arg \{j}") {
        Ok(a) => a
        Err(e) => return Err(e)
      }
      args.push(arg)
    }
    out.push({ node, name, args, })
  }
  if r.remaining() != 0 {
    return Err(event_decode_err("trailer", "\{r.remaining()} trailing byte(s)"))
  }
  Ok(out)
}
