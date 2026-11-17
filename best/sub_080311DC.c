typedef struct { s32 x, y; } Vec2s32;
typedef struct { s16 a; s16 b; } Pair16;
typedef struct { u8 a; u8 b:6; u8 c:2; u8 d; u8 e; } Flags4;
extern Pair16 D_020070EC[];
extern Flags4 D_020070DC[];

void sub_0802D17C(u8 *p, Vec2s32 *v) {
    *(Vec2s32 *)(p + 0x104) = *v;
}

void sub_080311CC(s32 i, s16 v) {
    D_020070EC[i].b = v;
}

void sub_080311DC(s32 i, s16 v) {
    D_020070EC[i].a = v;
}

void sub_080311EC(s32 i, s32 v) {
    D_020070DC[i].c = v;
}
