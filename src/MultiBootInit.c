extern void sub_08000240(s32, void *, s32);
extern u8 D_020090B0[];
void sub_08034A48(void) {
    sub_08000240(0xE0 << 19, D_020090B0, 0x80 << 3);
}

extern u32 D_02000F0C;
typedef struct { s32 x; u16 y; } Item34;
void sub_08034AE4(s32 a, u16 b) {
    u32 i = D_02000F0C;
    if (i <= 0x7F) {
        D_02000F0C = i + 1;
        ((Item34 *)D_020090B0)[i].x = a;
        ((Item34 *)D_020090B0)[i].y = b;
    }
}

void MultiBootInit(u8 *a) {
    u8 *p4A;
    u8 *p48;
    s32 z = 0;
    a[0x1E] = z;
    a[0x18] = z;
    a[0x1D] = z;
    p4A = a + 0x4A;
    *p4A = 0xF;
    p48 = a + 0x48;
    *p48 = z;
    *(u16 *)(a + 0x16) = z;
    *(vu16 *)0x04000134 = z;
    *(vu16 *)0x04000128 = 0x2003;
    *(vu16 *)0x0400012A = z;
}

s32 sub_08034994(u8 *a) {
    if (a[0x18] == 0xE9) { return 1; }
    return 0;
}
