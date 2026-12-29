extern s32 calcScriptFrameIndex(s32, s32);
typedef struct { u8 pad[0x17C]; s32 y; u8 pad2[0x1DC-0x180]; s32 state; } Obj;
void sub_080224C4(Obj *o) {
  s32 *py;
  if (o->state != 5) {
    py = &o->y;
    if ((*py >> 8) <= 0x4F) {
      s32 d = calcScriptFrameIndex(0x02006924, 0x1E);
      s32 temp = *py;
      s32 v = (d << 9) + temp;
      *py = v;
      v >>= 8;
      if (v > 0x50) {
        s32 max = 0x5000;
        do { do { do { do { do { if (v > (s32)o) goto a; } while (0); } while (0); } while (0); } while (0); } while (0);
        *py = max; return;
        a: *py = max;
      }
    }
  }
}
