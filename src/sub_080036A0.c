typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern void sub_0802364C(u8 *, s32, s32, u8, Byte1);
extern s32 sub_08032E98(s32);
extern void sub_0802D26C(u8 *, s32, s32, s32);
extern s32 sub_08036DBC(s32);
extern s32 sub_080162D8(s32, s32);
extern void sub_0802B460(u8 *, s32, s32);
extern void sub_08000314(s32, s32);
u8 *sub_080036A0(u8 *o, s32 a1, s32 a2, s32 a3, Byte1 a4)
{
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    sub_0802364C(o, a1, a2, b3, (Byte1){b4});
    *(u32 *)o = 0x02001550;
    *(u32 *)(o + 0x2E8) = 0;
    sub_0802D26C(o + 0x2EC, sub_08032E98(0x080D265C), 0x0803C92C, 0x0200716C);
    sub_0802B460(o + 0x414, sub_080162D8(sub_08036DBC(0x3C), *(u32 *)0x0805DE34), 0x0803C924);
    sub_08000314(*(s32 *)(o + 0x1BC), 0x19);
    return o;
}
