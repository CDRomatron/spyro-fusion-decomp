extern u8 D_03000744[];
void sub_08F76140(void *);
void sub_08F78DD4(void **arg0, s32 arg1) {
    arg0[0] = D_03000744;
    if (arg1 & 1)
        sub_08F76140(arg0);
}

typedef struct { u16 f0, f2; s32 f4, f8; s16 fC; } Init773EC;
void sub_08F773EC(Init773EC *p) {
    if (p != NULL) {
        p->f0 = 0xFFFF;
        p->f2 = -1;
        p->f4 = -1;
        p->f8 = -1;
        p->fC = -1;
    }
}

extern u16 D_03002540;
void sub_08F7525C(void) { *(u16 *)0x04000000 = D_03002540; }

void multibootSetInterruptHandler(s32, s32);
void sub_08F75058(void) {
    u16 t1, t2;
    t2 = *(u16 *)0x04000208;
    *(u16 *)0x04000208 = 0;
    *(u16 *)0x04000200 &= -0x41;
    *(u16 *)0x04000208 = t2;
    multibootSetInterruptHandler(6, 0);
    t1 = *(u16 *)0x04000208;
    *(u16 *)0x04000208 = 0;
    *(u16 *)0x04000200 &= -0x81;
    *(u16 *)0x04000208 = t1;
    multibootSetInterruptHandler(7, 0);
}
