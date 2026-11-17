extern u8 D_0200716C[];
extern u8 D_0803CBCC[];
s32 sub_0800025C(s32, s32);
void sub_08036D90(void *, void *, s32, s32, s32);
void sub_0800C0CC(void *, void *, void *, s32);
void sub_08009200(u8 *o)
{
  s32 t;
  s32 r;
  int new_var2;
  u8 *new_var;
  s32 frames;
  s32 v;
  u8 buf[0x20];
  s32 pair[2];
  s32 *new_var3;
  s32 a;
  s32 b;
  r = *((s32 *) (o + 0x10));
  t = sub_0800025C(r, 0xE10);
  new_var2 = t * 0xE10;
  r = r - new_var2;
 do { new_var = buf; frames = sub_0800025C(r, 0x3C); new_var3 = (s32 *) (o + 8); r -= frames * 0x3C; v = (0x1AA * (r << 8)) >> 0x10; sub_08036D90(new_var, D_0803CBCC, t, frames, v); a = *new_var3; b = *((s32 *) (o + 0xC)); pair[0] = a; t = 1; } while (0);
  pair[t] = b;
  sub_0800C0CC(D_0200716C, new_var, pair, 0);
}
