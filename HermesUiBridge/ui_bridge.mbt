///|
/// Ops exposed on `globalThis.<root>.ui`.
pub let ui_ops : Array[String] = [
  "root", "create", "setProp", "unsetProp", "insertBefore", "detach", "destroy",
  "listen", "command", "op", "drainEvents", "flush",
]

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
pub fn encode_events(evs : Array[@guest_ui.GuestEvent]) -> String {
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
  ui : &@guest_ui.GuestUi,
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
    "flush" => {
      ui.flush()
      Ok(Void)
    }
    _ => Err(@HostValue.HostError::unsupported_op("ui.\{op}"))
  }
}

///|
/// Mount `GuestUi` as the `ui` capability namespace of a Hermes session.
pub fn install(
  session : @HostSession.Session,
  ui : &@guest_ui.GuestUi,
) -> Unit raise @HermesRuntime.HermesError {
  session.install_cap(
    @HostSession.CapService::system("ui", ui_ops, fn(op, args, _ctx) {
      dispatch(ui, op, args).map_err(fn(e) { e.to_string() })
    }),
  )
}
