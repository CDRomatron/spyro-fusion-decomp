typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_020027E0[];
void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
u8 *sub_0800BA70(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u8 **)o = D_020027E0;
    *(s32 *)(o + 0x1E0) = 100;
    ((s8 *)o)[0x15C] = (((s8 *)o)[0x15C] & ~0x20) | 0x20;
    return o;
}
