typedef struct {
  u8 pad0[0x1E4];
  u32 state;
  u8 pad1[0x258 - 0x1E8];
  u8 flag258;
  u8 pad2[0x27C - 0x259];
  s32 subState;
} Obj;
typedef struct { s32 sender; s32 id; } Msg;

s32 handleDefaultMessage(Obj *o);
void setSubStateValue(Obj *o, s32 n);

/**
 * Handles sub-state change messages (IDs 0x2E-0x3D) for the object while it is in state 0 or 1, either
 * applying the change through the sub-state setter or writing the sub-state directly, and returns
 * whether the message was handled. When flag258 is clear it offsets a sub-state of 0-7 by 8;
 * unrecognized or out-of-state messages fall through to the default handler.
 */
u8 handleSubStateMessage(Obj *o, Msg *msg)
{
  u8 handled;
  s32 *msgId;
  msgId = &msg->id;
  if (o->state <= 1)
  {
    switch (*msgId)
    {
      case 0x2E: setSubStateValue(o, 0); handled = 1; break;
      case 0x2F: setSubStateValue(o, 1); handled = 0; break;
      case 0x30: setSubStateValue(o, 2); handled = 1; break;
      case 0x31: setSubStateValue(o, 3); handled = 1; break;
      case 0x32: setSubStateValue(o, 4); handled = 1; break;
      case 0x33: setSubStateValue(o, 5); handled = 0; break;
      case 0x34: setSubStateValue(o, 6); handled = 1; break;
      case 0x35: setSubStateValue(o, 7); handled = 1; break;
      case 0x36: o->subState = 0; handled = 1; break;
      case 0x37: o->subState = 1; handled = 0; break;
      case 0x38: o->subState = 2; handled = 1; break;
      case 0x39: o->subState = 3; handled = 1; break;
      case 0x3A: o->subState = 4; handled = 1; break;
      case 0x3B: o->subState = 5; handled = 0; break;
      case 0x3C: o->subState = 6; handled = 1; break;
      case 0x3D: o->subState = 7; handled = 1; break;
      default: handled = handleDefaultMessage(o); break;
    }
    if ((o->flag258 == 0) && (o->subState <= 7))
    {
      o->subState += 8;
    }
  }
  else
  {
    handled = handleDefaultMessage(o);
  }
  return handled;
}
