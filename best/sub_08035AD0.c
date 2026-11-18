struct Tmr0200A1C0 { s32 unk0; s32 unk4; s32 unk8; u8 unkC; s32 list[8]; s32 count; };
extern struct Tmr0200A1C0 D_0200A1C0;
void sub_080368CC(s32 x) {
    s32 n = D_0200A1C0.count;
    if (n < 8) {
        D_0200A1C0.list[n] = x;
        D_0200A1C0.count = n + 1;
    }
}

extern u8 D_020067B8[];
void sub_080098D0(void *);
void **sub_08035AEC(void **o) {
    sub_080098D0(o);
    *o = D_020067B8;
    return o;
}

u8 sub_080096B0(void);
void sub_0800DBAC(void *);
void sub_08009744(void *);
void sub_08035AD0(void *o) {
    if (sub_080096B0() != 0) sub_0800DBAC(o);
    sub_08009744(o);
}

void sub_08024B10(void *);
void sub_080359C0(u8 *o) {
    if (*(s32 *)(o + 0x164) == 0)
        *(s32 *)(o + 0x164) = *(s32 *)(o + 0x160) + 0x3E8;
    sub_08024B10(o);
}
