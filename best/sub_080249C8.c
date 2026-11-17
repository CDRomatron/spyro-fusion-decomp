typedef struct Pair { s32 a; s32 b; } Pair;
typedef struct VEntry { s16 delta; s16 idx; void (*fn)(); } VEntry;
extern Pair D_0805E5B8;
extern Pair D_0805E5C0;

void sub_08024A38(void *, s32);
void sub_08024964(void *, s32);
void sub_0801B668(void *);
void sub_08014F20(void);
s32 sub_080147FC(void);
void sub_0800C010(void *, s32, void *);
void sub_0801B470(void *);
void sub_0802FC68(void *);

void sub_08024A84(u8 *arg0, Pair *arg1) {
    s32 n;
    sub_08024A38(arg0, arg1->a);
    n = *(s32 *)(arg0 + 0x260);
    if (n <= 15) {
        Pair *d = (Pair *)(arg0 + n * 8 + 0x1E0);
        d->a = arg1->a;
        d->b = arg1->b;
        *(s32 *)(arg0 + 0x260) = n + 1;
    }
}

void sub_08024AB4(u8 *arg0) {
    u8 *x;
    x = *(u8 **)(arg0 + 0x2D8);
    if (x != NULL && x[0x10] != 0 && *(s32 *)(arg0 + 0x2DC) == 0xD) {
        VEntry *vt = *(VEntry **)x;
        vt[3].fn(x + vt[3].delta);
    }
    sub_0802FC68(arg0);
    if (arg0[0x2CC] != 0) {
        u8 *p = *(u8 **)(arg0 + 0x1DC);
        VEntry *vt = *(VEntry **)p;
        vt[3].fn(p + vt[3].delta);
    }
}

void sub_080249C8(u8 *arg0, Pair *arg1) {
    s32 n;
    sub_08024964(arg0, arg1->a);
    n = *(s32 *)(arg0 + 0x2A8);
    if (n <= 15) {
        if (n == 0) {
            sub_0801B668(arg0);
        }
        n = *(s32 *)(arg0 + 0x2A8);
        {
            Pair *d = (Pair *)(arg0 + n * 8 + 0x268);
            d->a = arg1->a;
            d->b = arg1->b;
        }
        *(s32 *)(arg0 + 0x2A8) = n + 1;
    }
}

void sub_08025DC0(u8 *arg0) {
    Pair a;
    Pair b;
    if (*(s32 *)(arg0 + 0x40) > 1 || (sub_08014F20(), (sub_080147FC() << 24) != 0)) {
        a = D_0805E5B8;
        b = D_0805E5C0;
        sub_0800C010((void *)0x0200716C, 0x86, &a);
        sub_0800C010((void *)0x0200716C, 0x87, &b);
    }
    sub_0801B470(arg0);
}
