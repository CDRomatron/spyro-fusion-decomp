s32 sub_0802541C(s32 arg0) {
    return arg0 + 0x14;
}

void *sub_08036DBC(s32);
s32 sub_08024DB0(void *, s32);

void sub_08025370(s32 arg0) {
    s32 **pp;
    s32 *p;
    s32 *d;
    s32 a;
    s32 b;

    pp = (s32 **)0x02006F84;
    p = sub_08036DBC(0x44);
    p[0] = 0x02004B18;
    p[2] = 0x100;
    p[3] = 0x100;
    *((u8 *)p + 4) = 0;
    p[15] = 0;
    p[16] = 0;
    p[14] = 0;
    p[13] = 0;
    p[12] = 0;
    p[11] = 0;
    d = (s32 *)0x0805E55C;
    a = d[0];
    b = d[1];
    p[7] = a;
    p[8] = b;
    p[5] = a;
    p[6] = b;
    p[4] = 0x200;
    *pp = p;
    sub_08024DB0(p, arg0);
}

void sub_0802E344(void *);
void sub_0802E244(void *, s32);

void sub_080252A8(u8 *arg0, s32 arg1) {
    s32 sp[2];
    s32 *src;
    u8 *p;
    s32 *q;
    s32 a;
    s32 b;

    sub_0802E344(*(void **)(arg0 + 0x40));
    sub_0802E244(*(void **)(arg0 + 0x40), 0);
    src = *(s32 **)(arg0 + 0x2C);
    a = src[8];
    b = src[9];
    sp[0] = a;
    sp[1] = b;
    p = *(u8 **)((arg0 + 0x30) + arg1 * 4);
    if (p != NULL) {
        q = *(s32 **)(p + 0x68);
        ((void (*)(void *, s32 *, void *))q[5])(p + *(s16 *)((u8 *)q + 0x10), sp, arg0 + 0x14);
    }
}
