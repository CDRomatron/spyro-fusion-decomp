/* identical to addOamEntry (matched), with its names changed by decompdecomp */
extern void sub_08000240(s32, void *, s32);
extern u8 D_03000EEC[];
void sub_08034A48(void) {
    sub_08000240(0xE0 << 19, D_03000EEC, 0x80 << 3);
}

extern u32 D_03000630;
typedef struct { s32 x; u16 y; } Item34;
void mpPushOamEntry(s32 a, s32 b) {
    u32 i = D_03000630;
    if (i <= 0x7F) {
        Item34 *p = &((Item34 *)D_03000EEC)[i];
        D_03000630 = i + 1;
        p->x = a;
        p->y = b;
    }
}

s32 sub_08034994(u8 *a) {
    if (a[0x18] == 0xE9) { return 1; }
    return 0;
}
