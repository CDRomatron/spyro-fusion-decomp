typedef struct { s32 x0, x4; } Pair;
typedef struct { s32 a, b, c; } Ent12;
extern Pair D_0805F128, D_0805F130, D_0805F138, D_0805F140, D_0805F148, D_0805F150;
extern Pair D_0805F158, D_0805F160, D_0805F168, D_0805F170, D_0805F178, D_0805F180;
extern s32 D_0805F7F4[];
extern Ent12 D_0805F898[];
extern u8 D_02009644, D_020094B0, D_0200A810;
void sub_0800C460(void);
void sub_08031650(s32); void sub_080316AC(s32); void sub_0803175C(s32);
void sub_08031640(void); void sub_08031774(void);
void sub_0801BC4C(s32); void sub_0802EEA8(s32, s32);
s32 sub_08036DBC(s32);
s32 sub_080162D8(s32, s32);
s32 sub_0802B460(s32, s32, s32 *);
extern void sub_0801B4B8(u8 *, s32, u8);
void sub_0802B00C(s32, s32);
s32 sub_08000222(void);
static inline s32 Indexed(s32 *tab, Ent12 *base, s32 idx) { s32 off = idx * 12; s32 b = (s32)&base->c; return tab[*(s32 *)(off + b)]; }
void sub_0802A46C(u8 *o) {
    s32 sp[24];
    sub_0800C460();
    sub_08031650(0); sub_08031650(1); sub_080316AC(2); sub_08031650(3);
    sub_0803175C(4); sub_08031640(); sub_08031774();
    sub_0801BC4C((s32)&D_02009644); sub_0801BC4C((s32)&D_020094B0);
    sub_0802EEA8((s32)&D_0200A810, 0x200);
#define BLOCK(N, TAB, FLD, IDX) do { \
    s32 x4 = TAB.x4; \
    s32 bb; \
    sp[(N)*2] = TAB.x0; sp[(N)*2+1] = x4; \
    bb = sub_0802B460(sub_08036DBC(0x28), sub_080162D8(sub_08036DBC(0x3C), IDX), &sp[(N)*2]); \
    *(s32 *)(o + FLD) = bb; sub_0801B4B8(o, bb, 1); \
} while (0)
    BLOCK(0, D_0805F128, 0x64, 0x082D0B50);
    BLOCK(1, D_0805F130, 0x38, Indexed(D_0805F7F4, D_0805F898, *(s32 *)(o+0x68)));
    BLOCK(2, D_0805F138, 0x5C, 0x082D0B20);
    BLOCK(3, D_0805F140, 0x3C, 0x082E63FC);
    BLOCK(4, D_0805F148, 0x60, 0x082D0B38);
    BLOCK(5, D_0805F150, 0x40, 0x082E63FC);
    BLOCK(6, D_0805F158, 0x58, 0x082D0B08);
    BLOCK(7, D_0805F160, 0x44, 0x082E63FC);
    BLOCK(8, D_0805F168, 0x4C, 0x082D0B98);
    BLOCK(9, D_0805F170, 0x48, 0x082D0AD8);
    BLOCK(10, D_0805F178, 0x54, 0x082D0B68);
    {
        s32 p = *(s32 *)(o + 0x54);
        p = *(s32 *)(p + 0x20);
        p = *(s32 *)(p + 8);
        *(s32 *)(o + 0x70) = *(u8 *)(p + 0x15);
    }
    BLOCK(11, D_0805F180, 0x50, 0x082D0B80);
    sub_0802B00C(*(s32 *)(*(s32 *)(o + 0x50) + 0x20), 2);
    *(s32 *)(o + 0x78) = sub_08000222() % 0x10000;
    *(s32 *)(*(s32 *)(o + 0x48) + 0x1C) = *(s32 *)(o + 0x78);
}
