typedef struct { s16 a; s16 b; } Pair16;
struct Unk2238 {
    u8 b0_0:6;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1_0:5;
    u8 b1_5:1;
    u8 b1_6:2;
    u8 b2;
    u8 b3;
};
extern Pair16 D_03002248[];
extern struct Unk2238 D_03002238[];

void sub_08F96E70(s32 i, s16 v) {
    D_03002248[i].a = v;
}

void sub_08F96E80(s32 i, s16 v) {
    D_03002248[i].b = v;
}

void sub_08F96E58(s32 i, s32 v) {
    D_03002238[i].b1_6 = v;
}

void sub_08F96E3C(s32 i, s32 v) {
    D_03002238[i].b1_0 = v;
}
