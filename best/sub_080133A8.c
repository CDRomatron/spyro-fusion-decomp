struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
extern u8 D_02006C04[];
void sub_08017A94(void *);
void *sub_08014F20(void);
s32 sub_08014E0C(void *);
u8 *sub_08014CE8(void *, s32);
extern s32 D_080628C4[];
struct Pair { s32 id; s32 val; };
extern struct Pair D_080DBCD8[][18];
void sub_08014208(void *);
void sub_0801483C(void *, s32);
void *sub_080191F4(s32);
u8 sub_08022B9C(void *);
void sub_08022890(void *, void *);

struct Mgr { s32 x0; s32 state; s32 x8; struct VObj *a; struct VObj *b; };

void sub_080133E8(struct Mgr *m) {
    if (m->b) {
        m->b->vt[1].fn((u8 *)m->b + m->b->vt[1].delta, 3);
        m->b = NULL;
    }
    sub_08017A94(D_02006C04);
    m->state = 0x15;
}

s32 sub_080133A8(void) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < D_080628C4[sub_08014E0C(sub_08014F20())]; i++) {
        if (*(s32 *)(sub_08014CE8(sub_08014F20(), i) + 8) == 7) {
            r = i;
            break;
        }
    }
    return r;
}

s32 sub_08013358(void *self, s32 row, s32 id) {
    s32 i = 0;
    s32 r = -1;
    for (; D_080DBCD8[row][i].id != -1; i++) {
        if (D_080DBCD8[row][i].id == id) {
            r = i;
            break;
        }
    }
    return r;
}

void sub_08013498(void *self, s32 a) {
    sub_08014208(sub_08014F20());
    sub_0801483C(sub_08014F20(), a);
    if (!sub_08022B9C(sub_080191F4(a))) {
        sub_08022890(sub_080191F4(a), sub_08014F20());
    }
}
