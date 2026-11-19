/* sub_08F960CC */
extern void sub_08F99340(s32);
typedef struct {
  s32 kind;
  s32 pad4;
  s32 pad8;
  s32 c;
  s32 a10;
  s32 a14;
  s32 a18;
  u8 pad1C[0x58 - 0x1C];
  u8 b58;
  u8 b59;
  u8 b5A;
  u8 b5B;
} Obj29A;
void sub_08F960CC(Obj29A *o, s32 v)
{
  s32 new_var2[2];
  o->a14 = v;
  o->a10 = v;
  new_var2[0] = 0;
  if (o->kind == 1)
  {
    new_var2[1] = 1;
    new_var2[0] = new_var2[1];
  }
  if (new_var2[0])
  {
    sub_08F99340(-1);
  }
}

/* sub_0802B90C */
void sub_0802B90C(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x14) = arg1;
}

/* sub_0802B898 */
extern s32 sub_0802512C(s32);
extern s32 sub_08025140(s32);
extern s32 D_02006F84;
void sub_0802B898(s32 *o) {
    s32 *p = &D_02006F84;
    s32 a = o[0] - sub_08025140(*p);
    s32 b = o[1] - sub_0802512C(*p);
    o[0] = a >> 8;
    o[1] = b >> 8;
}

/* sub_0802B460 */
extern u32 D_020050F8;
extern u32 D_02006F7C;
void sub_0802B460(u8 *o, s32 v, s32 *src) {
    s32 a, b;
    u8 *p;
    *(u32 *)(o + 0) = (u32)&D_020050F8;
    a = src[0];
    b = src[1];
    *(u32 *)(o + 4) = a;
    *(u32 *)(o + 8) = b;
    a = *(s32 *)&D_02006F7C;
    b = *(s32 *)((u8 *)&D_02006F7C + 4);
    *(u32 *)(o + 0xC) = a;
    *(u32 *)(o + 0x10) = b;
    *(u32 *)(o + 0x14) = a;
    *(u32 *)(o + 0x18) = b;
    *(u32 *)(o + 0x1C) = 0;
    *(u32 *)(o + 0x20) = v;
    p = o + 0x24;
    *p++ = 0;
    *p = 0;
}
