typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_02005A38[];
extern void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
extern s32 allocateObject(s32);
extern s32 sub_08019D04(s32);
extern void sub_0800DBA0(void *, s32);
extern void setScriptedObjectState(void *, s32);

u8 *sub_0802DAC4(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u32 *)o = (u32)D_02005A38;
    *(s32 *)(o + 0x1DC) = 1;
    *(s32 *)(o + 0x1E0) = 0;
    sub_0800DBA0(o, sub_08019D04(allocateObject(0x30)));
    setScriptedObjectState(o, *(s32 *)(o + 0x1DC));
    return o;
}
