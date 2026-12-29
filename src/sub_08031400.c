typedef struct { s16 a; s16 b; } Pair16_03002500;
extern Pair16_03002500 D_03002500[];
extern u8 gBlendRegisters;

void *sub_08F74E74(void) { return &gBlendRegisters; }

void sub_08031400(void) { gBlendRegisters &= 0x3F; }

void sub_08F74E8C(void) { gBlendRegisters = (gBlendRegisters & 0x3F) | 0x40; }

void sub_08F74E48(s32 i, s16 v) { D_03002500[i].b = v; }
