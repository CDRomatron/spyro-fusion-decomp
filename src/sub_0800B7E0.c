typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern void initSpriteLevelObject(u8 *, s32, s32, u8, Byte1);
u8 *sub_0800B7E0(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4)
{
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u32 *)o = 0x02002650;
    *(u32 *)(o + 0x1E4) = 0;
    return o;
}
