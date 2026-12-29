extern void *D_03000E1C[1];
void sub_08031CF0(void);
void setInterruptHandler(s32 arg0, s32 arg1) {
    u16 old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    if (arg1 == 0) {
        D_03000E1C[arg0] = sub_08031CF0;
    } else {
        D_03000E1C[arg0] = (void *)arg1;
    }
    *(vu16 *)0x04000208 = old;
}
