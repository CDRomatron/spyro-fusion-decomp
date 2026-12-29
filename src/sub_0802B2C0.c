/* sub_08F960CC */
extern void sub_08F99340(s32);
typedef struct {
  s32 kind; s32 pad4; s32 pad8; s32 c; s32 a10; s32 a14; s32 a18;
  u8 pad1C[0x58 - 0x1C]; u8 b58; u8 b59; u8 b5A; u8 b5B;
} Obj29A;
void sub_08F960CC(Obj29A *o, s32 v)
{
  s32 new_var2[2];
  o->a14 = v;
  o->a10 = v;
  new_var2[0] = 0;
  if (o->kind == 1) { new_var2[1] = 1; new_var2[0] = new_var2[1]; }
  if (new_var2[0]) { sub_08F99340(-1); }
}

/* sub_0802B424 */
extern s32 sub_0800027C(u8 *, s32, u32);
extern void sub_08036DB4(u8 *);
extern u32 D_020050F8;
extern u32 gBaseObjectVtable;
void sub_0802B424(u8 *o, s32 v) {
    u8 *p, *q;
    s16 off;
    *(u32 *)o = (u32)&D_020050F8;
    p = *(u8 **)(o + 0x20);
    if (p != NULL) {
        q = *(u8 **)(p + 0x30);
        off = *(s16 *)(q + 8);
        sub_0800027C(p + off, 3, *(u32 *)(q + 0xC));
    }
    *(u32 *)o = (u32)&gBaseObjectVtable;
    if (v & 1) sub_08036DB4(o);
}

/* sub_0802B3F4 */
extern s32 sub_08000284(u8 *, u8 *, u8 *, u8 *, s32);
void sub_0802B3F4(u8 *o) {
    u8 *p, *q;
    s16 off;
    if (*(u8 *)(o + 0x25) != 0) {
        p = *(u8 **)(o + 0x20);
        q = *(u8 **)(p + 0x30);
        off = *(s16 *)(q + 0x10);
        sub_08000284(p + off, o + 4, o + 0xC, o + 0x14, *(s32 *)(o + 0x1C));
    }
}

/* sub_0802B2C0 */
struct B2C0_Inner { u8 pad[0x14]; u8 v; };
struct B2C0_Outer { u8 pad[8]; struct B2C0_Inner *p; };
u8 sub_0802B2C0(struct B2C0_Outer *o) { return o->p->v; }
