extern u8 D_02002308[];
extern u8 D_080D7E7C[];
void sub_080192B8(void *, void *);
s32 sub_08019808(void *);
s32 sub_0802D170();
void sub_08036D90(void *, s32, s32);
void sub_0802D18C(s32, void *);

void *sub_08009B44(void *arg0, s32 arg1) {
    u8 *r6;
    sub_080192B8(arg0, D_080D7E7C);
    *(u8 **)arg0 = D_02002308;
    r6 = (u8 *)arg0 + 0x38;
    sub_08036D90(r6, sub_0802D170(sub_08019808(arg0)), arg1 + 1);
    sub_0802D18C(sub_08019808(arg0), r6);
    return arg0;
}
