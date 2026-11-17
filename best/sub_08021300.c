
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2s;
typedef struct { s32 x, y, z; } Vec3s;
typedef struct {
    Byte1 f0; u8 pad0[3];
    s32 f4, f8, fC, f10, f14;
    s32 f18, f1C, f20, f24;
    s32 f28, f2C, f30, f34;
    s32 f38, f3C;
} Stack;
extern u8 D_02004188[];
void _0802F9DC(u8 *, s32, s32 *, u8, Byte1);
void *_08036DBC(s32); void _0803BC14(void *, void *, s32);
s32 sub_08000310(s32, s32); s32 sub_08000318(s32, s32); s32 sub_0800032C(s32, void *);
s32 sub_0800D624(void *, s32, s32, s32, s32);
s32 sub_0800DBA0(void *, s32); s32 sub_08019D04(void); s32 sub_080214E4(void *);
void *sub_08021300(u8 *arg0, u8 *arg1, Vec2s pos, Byte1 a, Byte1 b, s32 c) {
    Stack s;
    s32 r4;
    s.f38 = pos.x; s.f3C = pos.y; s.f0 = b;
    _0802F9DC(arg0, *(s32 *)arg1, &s.f38, a.b, s.f0);
    *(void **)arg0 = D_02004188; *(u8 **)(arg0 + 0x1DC) = arg1; *(s32 *)(arg0 + 0x1E0) = c;
    *(u8 *)(arg0 + 0x15C) = (((-(*(u8 *)(arg0 + 0x15C)) & 3) | 2) & ~0x40) | 0x40;
    _08036DBC(0x30); sub_0800DBA0(arg0, sub_08019D04());
    r4 = (s32)(arg0 + 0x1BC);
    sub_0800032C(*(s32 *)r4, arg1 + 0x14);
    if (a.b != 0) { sub_08000310(*(s32 *)r4, -*(s32 *)(arg1 + 0x1C)); sub_08000318(*(s32 *)r4, -*(s32 *)(arg1 + 0x14)); }
    sub_0800032C(*(s32 *)r4 + 0x18, arg1 + 0x20);
    if (b.b != 0) { sub_08000310(*(s32 *)r4 + 0x18, -*(s32 *)(arg1 + 0x28)); sub_08000318(*(s32 *)r4 + 0x18, -*(s32 *)(arg1 + 0x20)); }
    *(Vec3s *)(arg0 + 0x1A0) = *(Vec3s *)(arg1 + 8);
    { u32 t3 = (u32)*(u8 *)(arg0 + 0x174) << 8; u32 t1 = (u32)*(u8 *)(arg0 + 0x175) << 8;
      s.f8 = *(s32 *)(arg0 + 0x178) - (t3 >> 1); s.fC = *(s32 *)(arg0 + 0x17C) - (t1 >> 1); s.f10 = t3; s.f14 = t1; }
    r4 = 0;
    _0803BC14(&s.f18, &s.f8, 0x10);
    s.f4 = 1; *(s32 *)&s.f0 = s.f24;
    if ((s8)sub_0800D624(arg0, s.f18, s.f1C, s.f20, *(s32 *)&s.f0) != 0) r4 = 1;
    else { _0803BC14(&s.f28, &s.f8, 0x10); s.f4 = 2; *(s32 *)&s.f0 = s.f34;
           if ((s8)sub_0800D624(arg0, s.f28, s.f2C, s.f30, *(s32 *)&s.f0) != 0) r4 = 1; }
    if (r4 != 0) sub_080214E4(arg0);
    return arg0;
}
