typedef struct { u8 b; } __attribute__((packed)) Byte1;
void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
void playSpriteAnimation(s32, s32, s32);

void *sub_0800B8B0(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u32 *)o = 0x02002718;
    *(s32 *)(o + 0x1DC) = 0;
    *(s32 *)(o + 0x1E0) = 0;
    *(s32 *)(o + 0x1E4) = 0;
    playSpriteAnimation(*(s32 *)(o + 0x1C0), (s32)0x082A2100, 0);
    return o;
}
