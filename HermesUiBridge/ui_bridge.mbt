///|
/// Protocol version for the `globalThis.<root>.ui` bridge contract.
pub let ui_protocol_version : Int32 = 1

///|
/// Ops exposed on `globalThis.<root>.ui`.
pub let ui_ops : Array[String] = [
  "root", "create", "setProp", "unsetProp", "insertBefore", "detach", "destroy",
  "listen", "command", "op", "drainEvents", "drainEventsTyped", "flush", "protocol",
  "submitOps",
]

///|
/// Batch op names included in the protocol schema fingerprint.
let ui_batch_op_schema : Array[String] = [
  "Create", "SetProp", "UnsetProp", "InsertBefore", "Detach", "Destroy", "Listen",
]

///|
/// Event wire schema token included in the protocol schema fingerprint.
let ui_event_schema : String = "events:json-tuples-v1+uie1"

///|
/// Optional capabilities advertised in `protocol_info()`.
let ui_protocol_capabilities : Array[String] = ["batch", "typedEvents"]

///|
fn hex_digit(n : UInt32) -> Char {
  match n & 0xFU {
    0U => '0'
    1U => '1'
    2U => '2'
    3U => '3'
    4U => '4'
    5U => '5'
    6U => '6'
    7U => '7'
    8U => '8'
    9U => '9'
    10U => 'a'
    11U => 'b'
    12U => 'c'
    13U => 'd'
    14U => 'e'
    _ => 'f'
  }
}

///|
fn fnv1a_32_hex(input : String) -> String {
  let mut h : UInt32 = 0x811c9dc5U
  for c in input {
    let cp = c.to_int().reinterpret_as_uint()
    h = (h ^ (cp & 0xFFU)) * 0x01000193U
    if cp > 0xFFU {
      h = (h ^ ((cp >> 8) & 0xFFU)) * 0x01000193U
      h = (h ^ ((cp >> 16) & 0xFFU)) * 0x01000193U
    }
  }
  let buf = StringBuilder(capacity=8)
  for shift = 28; shift >= 0; shift = shift - 4 {
    buf.write_char(hex_digit(h >> shift))
  }
  buf.to_string()
}

///|
/// Compute a deterministic 8-hex-char fingerprint for a UI bridge schema.
pub fn compute_protocol_schema_hash(
  version : Int32,
  ops : Array[String],
  batch_ops : Array[String],
  event_schema : String,
) -> String {
  let canonical = "v\{version}|ops:" +
    ops.join(",") +
    "|batch:" +
    batch_ops.join(",") +
    "|" +
    event_schema
  fnv1a_32_hex(canonical)
}

///|
/// Deterministic schema hash derived from `ui_protocol_version`, `ui_ops`,
/// batch op codes, and event schema.
pub let ui_protocol_schema_hash : String = compute_protocol_schema_hash(
  ui_protocol_version, ui_ops, ui_batch_op_schema, ui_event_schema,
)

///|
/// Protocol handshake string returned by `ui.protocol`:
/// `"<version>:<schema_hash>:<comma-separated capabilities>"`.
pub fn protocol_info() -> String {
  let caps = ui_protocol_capabilities.join(",")
  "\{ui_protocol_version}:\{ui_protocol_schema_hash}:\{caps}"
}

///|
/// Verify an expected protocol schema hash (or full `protocol_info()` string)
/// against this host bridge.
pub fn check_protocol_schema(
  expected : String,
) -> Result[Unit, @HostValue.HostError] {
  if expected == ui_protocol_schema_hash || expected == protocol_info() {
    Ok(())
  } else {
    Err(
      @HostValue.HostError::bad_args(
        "ui protocol schema mismatch: expected \{expected}, host has \{ui_protocol_schema_hash} (\{protocol_info()})",
      ),
    )
  }
}

///|
fn arg_int(
  args : Array[@HostValue.HostArg],
  i : Int32,
  op : String,
) -> Result[Int32, @HostValue.HostError] {
  match args.get(i) {
    Some(Number(n)) => Ok(n.to_int())
    _ =>
      Err(
        @HostValue.HostError::bad_args("ui.\{op}: arg \{i} must be a node id"),
      )
  }
}

///|
fn arg_string(
  args : Array[@HostValue.HostArg],
  i : Int32,
  op : String,
) -> Result[String, @HostValue.HostError] {
  match args.get(i) {
    Some(Str(s)) => Ok(s)
    _ =>
      Err(@HostValue.HostError::bad_args("ui.\{op}: arg \{i} must be a string"))
  }
}

///|
fn arg_json(a : @HostValue.HostArg) -> Json {
  match a {
    Str(s) => Json::string(s)
    Number(n) => Json::number(n)
    Bool(b) => Json::boolean(b)
    Bytes(bs) => {
      let arr : Array[Json] = []
      for i = 0; i < bs.length(); i = i + 1 {
        arr.push(Json::number(bs[i].to_int().to_double()))
      }
      Json::array(arr)
    }
    _ => Json::null()
  }
}

///|
/// Events as a JSON array of `[node, name, ...args]` tuples.
pub fn encode_events(evs : Array[@UiGuest.GuestEvent]) -> String {
  let rows : Array[Json] = []
  for e in evs {
    let row : Array[Json] = [
      Json::number(e.node.to_double()),
      Json::string(e.name),
    ]
    for a in e.args {
      row.push(arg_json(a))
    }
    rows.push(Json::array(row))
  }
  Json::array(rows).stringify()
}

///|
fn unit_ok(
  r : Result[Unit, @HostValue.HostError],
) -> Result[@HostValue.HostRet, @HostValue.HostError] {
  match r {
    Ok(_) => Ok(Void)
    Err(e) => Err(e)
  }
}

///|
/// Engine-neutral dispatch: op name + host args → `GuestUi` call.
pub fn dispatch(
  ui : &@UiGuest.GuestUi,
  op : String,
  args : Array[@HostValue.HostArg],
) -> Result[@HostValue.HostRet, @HostValue.HostError] {
  match op {
    "root" => Ok(Number(ui.root().to_double()))
    "create" =>
      match arg_string(args, 0, op) {
        Ok(tag) =>
          match ui.create(tag) {
            Ok(id) => Ok(Number(id.to_double()))
            Err(e) => Err(e)
          }
        Err(e) => Err(e)
      }
    "setProp" =>
      match (arg_int(args, 0, op), arg_string(args, 1, op)) {
        (Ok(id), Ok(key)) =>
          unit_ok(ui.set_prop(id, key, args.get(2).unwrap_or(Undef)))
        (Err(e), _) | (_, Err(e)) => Err(e)
      }
    "unsetProp" =>
      match (arg_int(args, 0, op), arg_string(args, 1, op)) {
        (Ok(id), Ok(key)) => unit_ok(ui.unset_prop(id, key))
        (Err(e), _) | (_, Err(e)) => Err(e)
      }
    "insertBefore" =>
      match (arg_int(args, 0, op), arg_int(args, 1, op)) {
        (Ok(p), Ok(c)) => {
          let before = match args.get(2) {
            Some(Number(n)) => Some(n.to_int())
            _ => None
          }
          unit_ok(ui.insert_before(p, c, before))
        }
        (Err(e), _) | (_, Err(e)) => Err(e)
      }
    "detach" =>
      match arg_int(args, 0, op) {
        Ok(id) => unit_ok(ui.detach(id))
        Err(e) => Err(e)
      }
    "destroy" =>
      match arg_int(args, 0, op) {
        Ok(id) => unit_ok(ui.destroy(id))
        Err(e) => Err(e)
      }
    "listen" =>
      match arg_int(args, 0, op) {
        Ok(id) => {
          let on = match args.get(1) {
            Some(Bool(b)) => b
            _ => true
          }
          unit_ok(ui.listen(id, on))
        }
        Err(e) => Err(e)
      }
    "command" =>
      match arg_string(args, 0, op) {
        Ok(name) => {
          let target = match args.get(1) {
            Some(Number(n)) => Some(n.to_int())
            _ => None
          }
          let arg = match args.get(2) {
            Some(Str(s)) => s
            _ => ""
          }
          match ui.command(name, target, arg) {
            Ok(s) => Ok(Str(s))
            Err(e) => Err(e)
          }
        }
        Err(e) => Err(e)
      }
    "op" =>
      match arg_string(args, 0, op) {
        Ok(name) => {
          let target = match args.get(1) {
            Some(Number(n)) => Some(n.to_int())
            _ => None
          }
          ui.run_op(name, target, args.get(2).unwrap_or(Undef))
        }
        Err(e) => Err(e)
      }
    "drainEvents" => Ok(Str(encode_events(ui.drain_events())))
    "drainEventsTyped" => Ok(Bytes(encode_events_typed(ui.drain_events())))
    "flush" => {
      ui.flush()
      Ok(Void)
    }
    "protocol" => Ok(Str(protocol_info()))
    "submitOps" =>
      match args.get(0) {
        Some(Bytes(buf)) => replay_ops_bytes(ui, buf)
        _ =>
          Err(
            @HostValue.HostError::bad_args("ui.submitOps: arg 0 must be Bytes"),
          )
      }
    _ => Err(@HostValue.HostError::unsupported_op("ui.\{op}"))
  }
}

///|
/// Mount `GuestUi` as the `ui` capability namespace of a Hermes session.
pub fn install(
  session : @HostSession.Session,
  ui : &@UiGuest.GuestUi,
) -> Unit raise @HermesRuntime.HermesError {
  session.install_cap(
    @HostSession.CapService::system("ui", ui_ops, fn(op, args, _ctx) {
      dispatch(ui, op, args).map_err(fn(e) { e.to_string() })
    }),
  )
}
