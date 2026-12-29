typedef struct { u8 b; } __attribute__((packed)) B1;

extern u8 *initCharacterEntity(u8 *o, s32 a1, s32 a2, s32 a3, B1 a4, B1 a5);

u8 *sub_08004D74(u8 *o, s32 a1, s32 a2, s8 a3, B1 a4)
{
    u8 b4 = a4.b;
    initCharacterEntity(o, a1, a2, 0, (B1){a3}, (B1){b4});
    *(u32 *)o = 0x02001B90;
    return o;
}
