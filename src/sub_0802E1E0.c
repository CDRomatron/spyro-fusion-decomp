typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_02005C90[];
void initSpriteLevelObject(u8 *, s32, s32, u8, Byte1);
s32 allocateObject(s32);
s32 sub_08019D04();
void sub_0800DBA0(void *, s32);

u8 *sub_0802E1E0(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    s32 v;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u8 **)o = D_02005C90;
    *(s32 *)(o + 0x1DC) = 1;
    *(s32 *)(o + 0x1E0) = 0;
    v = *(u8 *)(o + 0x15C);
    v = (v & -0x21) | 0x20;
    *(u8 *)(o + 0x15C) = v;
    allocateObject(0x30);
    sub_0800DBA0(o, sub_08019D04());
    return o;
}
