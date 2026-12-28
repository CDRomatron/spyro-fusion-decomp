extern u8 D_02004B88[];
void sub_08019894(void *, s32);
void sub_08025E88(u8 *a, s32 b) {
    u8 v;
    *(u32 *)a = (u32)D_02004B88;
    v = a[0x44];
    if (v == 0) {
        *(vu16 *)0x04000134 = 0x8000;
        *(vu16 *)0x04000128 = v;
    }
    sub_08019894(a, b);
}
