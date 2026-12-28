extern void sub_08001F00(void *);
extern void sub_08007324(void *, s32);
extern void sub_0800744C(void *);
extern void sub_08008B5C(void *);
extern void sub_08014A3C(void *);
extern void sub_08014A54(void *);

typedef struct {
    u8 pad0[0xC];
    u8 unkC[8];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 grid[5][18];
    u8 unk19C[0x10];
    u8 unk1AC[8];
    u8 unk1B4;
    u8 unk1B5;
    u8 unk1B6;
    u8 pad1B7;
    s32 unk1B8;
    u8 pad1BC[0xC];
    s32 unk1C8;
    u8 unk1CC[8];
    u8 unk1D4[5][2];
    u8 unk1DE;
    u8 unk1DF;
    s32 unk1E0;
    s32 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
} Obj;

void sub_08014208(Obj *o) {
    s32 i, j;
    s32 z;
    u8 *p;

    o->unk18 = 0;
    o->unk14 = 0;
    o->unk1E8 = 0;
    o->unk20 = 0;
    o->unk1C = 0;
    o->unk30 = 0;
    o->unk24 = 4;
    o->unk1C8 = 1;
    o->unk1EC = 3;
    o->unk1E0 = -1;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk1B4 = 0;
    o->unk1B5 = 0;
    sub_08014A54(o);
    sub_08014A3C(o);
    for (i = 0; i < 5; i++)
        for (j = 0; j < 18; j++)
            o->grid[i][j] = 0;
    o->grid[0][0] = 1;
    o->grid[0][6] = 1;
    o->grid[1][6] = 1;
    o->grid[2][6] = 1;
    o->grid[3][6] = 1;
    sub_0800744C(o->unk19C);
    sub_08008B5C(o->unk1AC);
    sub_08007324(o->unk19C, 0x58);
    sub_08007324(o->unk19C, 0x59);
    sub_08007324(o->unk19C, 0x5A);
    sub_08007324(o->unk19C, 0x5B);
    sub_08007324(o->unk19C, 0);
    sub_08007324(o->unk19C, 0x13);
    sub_08007324(o->unk19C, 0x15);
    sub_08007324(o->unk19C, 0x1A);
    p = &o->unk1B6;
    *p = z = 0;
    o->unk1B8 = -1;
    for (i = 7; i >= 0; i--)
        o->unk1CC[i] = z;
    for (i = 0; i < 5; i++) {
        o->unk1D4[i][0] = z;
        o->unk1D4[i][1] = z;
    }
    o->unk1DE = z;
    o->unk1DF = z;
    sub_08001F00(o->unkC);
    o->unk1E4 = z;
}
