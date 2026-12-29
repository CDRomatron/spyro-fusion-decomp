struct ObjC460 { u8 pad0[0x18]; s32 unk18; s32 unk1C; u8 pad20[4]; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; };
void allocateObject(s32);
s32 initTimedScreen(void);
extern void addScreenObject(u8 *, s32, u8);
void startTimedScreen(struct ObjC460 *o, s32 n) {
    o->unk1C = o->unk30 * n;
    o->unk18 = 0;
    allocateObject(0x7C);
    addScreenObject(o, initTimedScreen(), 1);
}

void sub_08F71D6C(void *, s32, s32, s32, s32);
void *sub_08F71FC8(void *o, s32 a, s32 b, s32 c, s32 d) {
    sub_08F71D6C(o, a, b, c, d);
    *(u32 *)o = 0x03000DAC;
    *(u32 *)((u8 *)o + 0x14) = 0;
    return o;
}
