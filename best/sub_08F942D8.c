/* identical to sub_08F72810 (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } E;
void sub_08F942D8(u8 *o) {
    E *cur = *(E**)(o+0x10);
    s32 n = *(s32*)(o+0xC);
    if (n > 0) {
        E *base = *(E**)(o+8);
        s32 off = 0;
        s32 i = n;
        do {
            E *item = (E*)(off + (u32)base);
            item->c = (s32)(cur + 1);
            cur = (E*)((u8*)cur + (item->b + 12));
            off += 12;
            i--;
        } while (i != 0);
    }
}

s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);
void sub_08027BE4(s32);
u8 sub_08027BD8(s32);
void sub_0801B5F8(s32);
extern u8 D_0805DC1C[];
extern u8 D_080E88C4[];
void sub_0800A4A0(u8 *o, s32 a) {
    if (o[0x6C] == 0) {
        if (o[0x6D] == 0) {
            sub_08029B0C(sub_08029C8C(), D_080E88C4, 0x100);
            sub_08027BE4(a);
            o[0x6C] = 1;
        }
        if (o[0x6C] != 0) goto check;
    }
    return;
check:
    if (sub_08027BD8(a) != 0 && o[0x6D] == 0) sub_0801B5F8((s32)D_0805DC1C);
}

void sub_0801B5F8b(s32);
void sub_08027C24(s32);
void sub_0800A47C(u8 *o, s32 a) {
    if (o[0x6D] == 0) o[0x6D] = 1;
    sub_08027C24(a);
    sub_0801B5F8(0x0805DC28);
}

typedef struct { s32 a, b, c; } Triple;
extern u8 D_02006C04[];
void sub_0800A468(Triple *o) {
    *(Triple *)o = *(Triple *)(D_02006C04 + 4);
}
