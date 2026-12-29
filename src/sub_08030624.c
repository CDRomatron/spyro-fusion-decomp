typedef struct { u8 b; } __attribute__((packed)) Byte1;
void sub_08009A14(u8 *, s32, s32, u8, Byte1);
void setSpriteAnimationMode(s32, s32);
u8 *sub_08030624(u8 *o, s32 a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5) {
    u8 b4 = a4.b;
    u8 b5 = a5.b;
    sub_08009A14(o, a1, a3, b4, (Byte1){b5});
    *(u32 *)o = 0x02005FC0;
    *(s32 *)(o + 0x1E0) = a2;
    setSpriteAnimationMode(*(s32 *)(o + 0x1C0), 2);
    return o;
}
