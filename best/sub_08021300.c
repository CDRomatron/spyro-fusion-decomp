typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2s;
typedef struct { s32 x, y, z; } Vec3s;
typedef struct {
    s32 f8, fC, f10, f14;
    s32 f18, f1C, f20, f24;
    s32 f28, f2C, f30, f34;
    s32 f38, f3C;
} Stack;
extern u8 D_02004188[];
void sub_0802F9DC(void *, s32, void *, u8, Byte1);
void *sub_08036DBC(s32); void sub_0803BC14(void *, void *, s32);
s32 sub_08000310(s32, s32); s32 sub_08000318(s32, s32); s32 sub_0800032C(s32, void *);
s32 sub_0800D624(void *, s32, s32, s32, s32, s32);
s32 sub_0800DBA0(void *, s32); s32 sub_08019D04(void); s32 sub_080214E4(void *);
void *sub_08021300(u8 *arg0, u8 *arg1, Vec2s pos, Byte1 a, Byte1 b, s32 c) {
    Stack s;
    s32 r4, v;
    s.f38 = pos.x; s.f3C = pos.y;
    sub_0802F9DC(arg0, *(s32 *)arg1, &s.f38, a.b, b);
    *(void **)arg0 = D_02004188; *(u8 **)(arg0 + 0x1DC) = arg1; *(s32 *)(arg0 + 0x1E0) = c;
    v = *(u8 *)(arg0 + 0x15C); v = ((v & ~2) | 2) & ~0x41; v |= 0x40; *(u8 *)(arg0 + 0x15C) = v;
    sub_08036DBC(0x30); sub_0800DBA0(arg0, sub_08019D04());
    r4 = (s32)(arg0 + 0x1BC);
    sub_0800032C(*(s32 *)r4, arg1 + 0x14);
    if (a.b != 0) { sub_08000310(*(s32 *)r4, -*(s32 *)(arg1 + 0x1C)); sub_08000318(*(s32 *)r4, -*(s32 *)(arg1 + 0x14)); }
    sub_0800032C(*(s32 *)r4 + 0x18, arg1 + 0x20);
    if (b.b != 0) { sub_08000310(*(s32 *)r4 + 0x18, -*(s32 *)(arg1 + 0x28)); sub_08000318(*(s32 *)r4 + 0x18, -*(s32 *)(arg1 + 0x20)); }
    *(Vec3s *)(arg0 + 0x1A0) = *(Vec3s *)(arg1 + 8);
    { u8 *q = arg0 + 0x170; u32 w = (u32)q[4] << 8, h = (u32)q[5] << 8;
      s.f8 = *(s32 *)(arg0 + 0x178) - (w >> 1); s.fC = *(s32 *)(arg0 + 0x17C) - (h >> 1); s.f10 = w; s.f14 = h; }
    r4 = 0;
    sub_0803BC14(&s.f18, &s.f8, 0x10);
    if ((u8)sub_0800D624(arg0, s.f18, s.f1C, s.f20, s.f24, 1) != 0) r4 = 1;
    else { sub_0803BC14(&s.f28, &s.f8, 0x10);
           if ((u8)sub_0800D624(arg0, s.f28, s.f2C, s.f30, s.f34, 2) != 0) r4 = 1; }
    if (r4 != 0) sub_080214E4(arg0);
    return arg0;
}
