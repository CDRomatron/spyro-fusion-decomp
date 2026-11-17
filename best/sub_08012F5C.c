typedef struct { s16 pad; } Dummy;
void sub_08034D08(s32);
void sub_08029BE0(void);
void sub_0800027C(void *, s32, s32);
s16 sub_08007198(void);
s16 sub_08014848(void);
s32 *sub_08014BB8(void);
void sub_08014BC0(void);
s32 sub_08014F20(void);
void sub_08018F98(void);
s32 sub_080191F4(void);
void sub_0801A31C(void *, s32);
void sub_0801A33C(void *, s32, s32, s32, void *);
void sub_080226D4(s32, s32);
void sub_08029C8C(void);
void sub_0803B2F8(s32 *, void *, s32);

void sub_08012F5C(u8 *arg0, s32 arg1, s32 arg2) {
    u8 sp4;
    u8 sp8[0x20];
    s32 sp10;
    s32 sp20;
    u8 sp24[0x80];
    s32 t;
    void **p;
    u8 *q;

    sub_08034D08(8);
    p = *(void ***)(arg0 + 0x10);
    if (p != NULL) {
        q = *p;
        sub_0800027C((u8 *)p + *(s16 *)(q + 8), 3, *(s32 *)(q + 0xC));
        *(void **)(arg0 + 0x10) = NULL;
    }
    p = *(void ***)(arg0 + 0xC);
    if (p != NULL) {
        q = *p;
        sub_0800027C((u8 *)p + *(s16 *)(q + 8), 3, *(s32 *)(q + 0xC));
        *(void **)(arg0 + 0xC) = NULL;
    }
    sp20 = 0;
    sub_0803B2F8(&sp20, sp8, 0x05000006);
    sp10 = 0x0805DD30;
    sub_08014F20();
    *(s16 *)(sp8 + 0xC) = sub_08014848();
    sub_08014F20();
    *(s16 *)(sp8 + 0x12) = (s16)*(s32 *)((u8 *)sub_08014BB8() + 4);
    sub_08014F20();
    *(s16 *)(sp8 + 0x10) = (s16)*sub_08014BB8();
    sub_08014F20();
    sub_08014BC0();
    *(s16 *)(sp8 + 0x14) = sub_08007198();
    *(u8 *)(sp8 + 0x16) = 2;
    sub_08014F20();
    sub_08014848();
    t = sub_080191F4();
    sub_080226D4(t, sub_08014F20());
    sub_08018F98();
    sub_08029C8C();
    sub_08029BE0();
    sp4 = 1;
    sub_0801A33C(sp24, arg1, arg2, 0x080DD3F8, sp8);
    sub_0801A31C(sp24, 2);
}
