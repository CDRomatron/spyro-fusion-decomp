typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Flex1;
void initStandardLevelObject(void *, s32, s32, u8, Byte1);
void initSpriteLevelObject(void *, void *, s32, u8, Flex1);
extern u8 D_08262E18[];
extern u8 gVtableNpcLevelObject[];

u8 *sub_08023608(u8 *p, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initStandardLevelObject(p, a1, a2, b3, (Byte1){b4});
    *(u32 *)p = (u32)gVtableNpcLevelObject;
    initSpriteLevelObject(p + 0x2E8, D_08262E18, a2, 0, (Flex1){{0},{}});
    return p;
}
