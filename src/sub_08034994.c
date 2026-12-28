extern void sub_08000240(s32, void *, s32);
extern u8 D_020090B0[];
void sub_08034A48(void) {
    sub_08000240(0xE0 << 19, D_020090B0, 0x80 << 3);
}

extern u32 D_02000F0C;
typedef struct { s32 x; u16 y; } Item34;
void sub_08034AE4(s32 a, s32 b) {
    u32 i = D_02000F0C;
    if (i <= 0x7F) {
        Item34 *p = &((Item34 *)D_020090B0)[i];
        D_02000F0C = i + 1;
        p->x = a;
        p->y = b;
    }
}

s32 sub_08034994(u8 *a) {
    if (a[0x18] == 0xE9) { return 1; }
    return 0;
}
