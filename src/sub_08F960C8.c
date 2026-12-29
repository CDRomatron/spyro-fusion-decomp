void sub_08F8EEA0(void *);
void setMpInterruptHandler(s32, void *);
extern u8 D_02009051[];
extern u8 D_02009065[];
void sub_08F95CE4(void) {
    sub_08F8EEA0(D_02009051);
    setMpInterruptHandler(2, D_02009065);
    *(vu32 *)0x04000004 = (*(vu32 *)0x04000004 & 0xFFFF00FF) | 0x3500 | 0x20;
    *(vu16 *)0x04000200 |= 4;
}

void sub_08F8EEC0(void);
void sub_08F994E4(void);
void sub_08F95F4C(u32 *o) {
    s32 v = 0;
    if (*o == 2) v = 1;
    if (v != 0) {
        sub_08F8EEC0();
        sub_08F994E4();
        *o = 1;
    }
}

void sub_08F960C8(s32 *o, s32 v) { o[7] = v; }

void sub_08F99340(s32);
typedef struct { s32 kind; s32 pad4; s32 pad8; s32 c; s32 a10; s32 a14; } ObjF96;
void sub_08F960CC(ObjF96 *o, s32 v) {
    s32 r;
    o->a14 = v;
    o->a10 = v;
    r = 0;
    if (o->kind == 1) r = 1;
    if (r) sub_08F99340(-1);
}
