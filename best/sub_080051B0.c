typedef struct {
  u8 pad0[0x1E4];
  u32 state;
  u8 pad1[0x258 - 0x1E8];
  u8 flag258;
  u8 pad2[0x27C - 0x259];
  s32 subState;
} Obj;
typedef struct { s32 sender; s32 id; } Msg;

s32 sub_0800DC50(Obj *o);
void sub_080053A4(Obj *o, s32 n);

/* Handles object messages 0x2E-0x3D while state <= 1; other states or unknown ids fall through to the base handler. */
u8 sub_080051B0(Obj *o, Msg *msg)
{
  u8 handled;
  s32 *msgId;
  msgId = &msg->id;
  if (o->state <= 1)
  {
    switch (*msgId)
    {
      case 0x2E:
        sub_080053A4(o, 0);
        handled = 1;
        break;

      case 0x2F:
        sub_080053A4(o, 1);
        handled = 0;
        break;

      case 0x30:
        sub_080053A4(o, 2);
        handled = 1;
        break;

      case 0x31:
        sub_080053A4(o, 3);
        handled = 1;
        break;

      case 0x32:
        sub_080053A4(o, 4);
        handled = 1;
        break;

      case 0x33:
        sub_080053A4(o, 5);
        handled = 0;
        break;

      case 0x34:
        sub_080053A4(o, 6);
        handled = 1;
        break;

      case 0x35:
        sub_080053A4(o, 7);
        handled = 1;
        break;

      case 0x36:
        o->subState = 0;
        handled = 1;
        break;

      case 0x37:
        o->subState = 1;
        handled = 0;
        break;

      case 0x38:
        o->subState = 2;
        handled = 1;
        break;

      case 0x39:
        o->subState = 3;
        handled = 1;
        break;

      case 0x3A:
        o->subState = 4;
        handled = 1;
        break;

      case 0x3B:
        o->subState = 5;
        handled = 0;
        break;

      case 0x3C:
        o->subState = 6;
        handled = 1;
        break;

      case 0x3D:
        o->subState = 7;
        handled = 1;
        break;

      default:
        handled = sub_0800DC50(o);
        break;

    }

    if ((o->flag258 == 0) && (o->subState <= 7))
    {
      o->subState += 8;
    }
  }
  else
  {
    handled = sub_0800DC50(o);
  }
  return handled;
}
