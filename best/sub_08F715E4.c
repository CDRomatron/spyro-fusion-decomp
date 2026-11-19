/* identical to sub_08F936F8 (matched), with its names changed by decompdecomp */
extern void sub_08F71640(s32, u8 *);
extern void D_08F98188(void *);
extern u8 D_03000B54[];
extern u8 D_0300074C[];
void sub_08F715E4(u8 *o, s32 a) {
    u8 *n, *end, *next;
    *(u32 *)o = (u32)&D_03000B54;
    n = *(u8 **)(o + 0xC);
    end = o + 4;
    if (n != end) {
        do {
            next = *(u8 **)(n + 8);
            sub_08F71640((s32)o, n);
            n = next;
        } while (n != end);
    }
    *(u32 *)o = (u32)&D_0300074C;
    if (a & 1) D_08F98188(o);
}

struct GridAC {
    u8 pad0[0x38];
    u8 mode;
    u8 pad39[0x44 - 0x39];
    s32 idx;
    u8 pad48[0x5C - 0x48];
    void **list;
    u8 pad60[0x74 - 0x60];
    void *cells[9][3];
    u8 padE0[8];
    s32 xE8, xEC, xF0, xF4;
    u8 padF8[8];
    s32 rows, cols;
};
void *sub_080087AC(struct GridAC *g) {
    if (g->mode) return g->list[g->idx];
    return g->cells[g->xE8 - g->xF0][g->xEC - g->xF4];
}

extern void sub_0801D400(u8 *, s32, u8);
extern void sub_0801D5B4(u8 *);
void sub_08005B38(u8 *o) {
    sub_0801D400(o, 1, 0);
    sub_0801D5B4(o);
}

extern s32 sub_08005A8C(u8 *);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, u32, u32);
extern void sub_080052E4(u8 *);
extern void sub_0801D6C0(u8 *);
void sub_08005B08(u8 *o) {
    if ((u8)sub_08005A8C(o) != 0) {
        sub_08029B0C(sub_08029C8C(), 0x080E8870, 0x100);
        sub_080052E4(o);
        sub_0801D6C0(o);
    }
}
