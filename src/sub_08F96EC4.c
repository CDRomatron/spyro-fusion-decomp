typedef struct { s16 a; s16 b; } Pair16_03002500;
extern Pair16_03002500 D_03002500[];
extern u8 D_03002258;

void *sub_08F74E74(void) { return &D_03002258; }

void sub_08F74E7C(void) { D_03002258 &= 0x3F; }

void sub_08F96EC4(void) { D_03002258 = (D_03002258 & 0x3F) | 0x40; }

void sub_08F74E48(s32 i, s16 v) { D_03002500[i].b = v; }
