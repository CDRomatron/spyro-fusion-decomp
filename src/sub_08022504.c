typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_02004700[];
void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
u8 *sub_08022504(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u8 **)o = D_02004700;
    *(s32 *)(o + 0x1DC) = 0;
    *(u8 *)(o + 0x1E0) = 0;
    *(u8 *)(o + 0x1E1) = 0;
    return o;
}
