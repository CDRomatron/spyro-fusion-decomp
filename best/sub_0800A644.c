extern u8 D_02006988[];
extern u8 D_0828A184[];
void sub_080289B4(void);
void sub_08012028(void *, s32);
void *sub_08036DBC(s32);
void *sub_08030C78(void *, s32, s32, void *, void *);

void sub_0800A644(void) {
    sub_080289B4();
    sub_08012028(sub_08030C78(sub_08036DBC(0x244), 1, 0, D_02006988, D_0828A184), 5);
    sub_08012028(sub_08030C78(sub_08036DBC(0x244), 2, 0, D_02006988, D_0828A184), 5);
    sub_08012028(sub_08030C78(sub_08036DBC(0x244), 3, 0, D_02006988, D_0828A184), 5);
}
