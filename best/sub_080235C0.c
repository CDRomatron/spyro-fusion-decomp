void sub_0802FC68(void *);
void sub_08024AB4(void *);
void sub_0802FB48(void *);
void sub_08024B10(void *);

void sub_080235C0(u8 *p) {
    if (p[0x4C4])
        sub_0802FC68(p + 0x2E8);
    sub_08024AB4(p);
}

void sub_080235E4(u8 *p) {
    sub_0802FB48(p + 0x2E8);
    p[0x4C4] = 0;
    sub_08024B10(p);
}

typedef struct { u8 b; } Byte1;
void sub_0802364C(void *, s32, s32, u8, Byte1);
void sub_0802F9DC(void *, void *, s32, s32, Byte1);
extern u8 D_08262E18[];

void *sub_08023608(u8 *p, s32 a1, s32 a2, u8 a3, Byte1 a4) {
    Byte1 z;
    sub_0802364C(p, a1, a2, a3, a4);
    *(u32 *)p = 0x02004968;
    z.b = 0;
    sub_0802F9DC(p + 0x2E8, D_08262E18, a2, 0, z);
    return p;
}

void sub_0802B0DC(void *, void *, s32);
struct Msg { s32 type; s32 val; void *arg; };

void sub_08023510(u8 *p, struct Msg *m) {
    if (m->type == 10) {
        s32 v = m->val;
        switch (v) {
        case 0:
            sub_0802B0DC(*(void **)(*(u8 **)(p + 0x18) + 0x20), m->arg, 0);
        case 1:
            *(*(u8 **)(p + 0x18) + 0x24) = v;
            break;
        }
    }
}
