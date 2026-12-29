struct VtEntryZ { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjZ { struct VtEntryZ *vt; };
extern u8 gInput[];
void sub_0800027C(void *, s32, void *);
void updateInput(s32);
void sub_08034D08(s32);
void sub_08034DB8(s32);
void *allocateObject(s32);
void *initKeyboardMenu(void);
void sub_08013CA0(u8 *o) {
    struct VObjZ *v;
    sub_08034D08(8);
    v = *(struct VObjZ **)(o + 0x10);
    if (v != 0) {
        struct VtEntryZ *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObjZ **)(o + 0xC);
    if (v != 0) {
        struct VtEntryZ *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    updateInput((s32)&gInput);
    allocateObject(0x44);
    *(s32 *)(o + 0xC) = (s32)initKeyboardMenu();
    *(s32 *)(o + 4) = 5;
    sub_08034DB8(8);
}

void sub_0800DFFC(u8 *o, u8 a) {
    u8 *p = o + 0x15D;
    s32 v = (a & 1) << 4;
    *p = (u8)((*p & (s8)-0x11) | v);
}

void sub_0800DF18(u8 *o) {
    s32 i;
    s32 *cnt;
    s32 *p;

    i = 0;
    cnt = (s32 *)(o + 0x90);
    if (*cnt <= 0) goto skip;
loop:
    o[0x80 + i] = 0;
    i++;
    if (i < *cnt) goto loop;
skip:
    p = (s32 *)(o + 0x90);
    p[0] = 0; p[1] = 0; p[4] = 0; p[2] = 0; p[3] = 0;
}

struct B1 { u8 v; } __attribute__((packed));
struct Sub0C { s32 a; s32 b; struct B1 c; };
struct S18 { s32 a, b, c, d, e; struct Sub0C *f; };
struct S18 *sub_0800DEE0(struct S18 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, struct B1 arg8) {
    struct Sub0C *t;
    arg0->a = arg1;
    arg0->b = arg2;
    arg0->c = arg3;
    arg0->d = arg4;
    arg0->e = arg5;
    t = allocateObject(0xC);
    t->a = arg6;
    t->b = arg7;
    t->c = arg8;
    arg0->f = t;
    return arg0;
}
