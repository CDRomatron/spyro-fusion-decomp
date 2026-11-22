typedef struct {
    u8 pad0[0x2E];
    u8 active;
    u8 pad2f;
} Chan30;

typedef struct {
    s32 f0, f4, f8, fC;
} Q8D314;

extern Chan30 D_03000DE8[];
extern s32 D_03000EB8, D_03000EBC, D_03000EC0, D_03000EC4, D_03000EC8, D_03000ECC, D_03000EE0, D_03000EE4;
extern Q8D314 *D_03000ED0[4];

void sub_08F92674(void *);
s32 sub_08F8EB0C(void);
u16 sub_08F8F22E(void);
void sub_08F8E2A4(s32);

static inline void ResetQ(Q8D314 *q, s32 z) {
    q->f4 = z;
    q->f8 = z;
    q->fC = z;
}

void sub_08F8D314(s32 n) {
    s32 i;
    u16 v;
    Q8D314 **qs = D_03000ED0;
    s32 z = 0;
    Chan30 *c = D_03000DE8;
    s32 *pn, *pn2, *p4;
    sub_08F92674(&c[0]);
    ResetQ(qs[0], z);
    sub_08F92674(&c[1]);
    ResetQ(qs[1], z);
    sub_08F92674(&c[2]);
    ResetQ(qs[2], z);
    sub_08F92674(&c[3]);
    ResetQ(qs[3], z);
    pn = &D_03000EB8;
    pn2 = &D_03000EBC;
    D_03000EC0 = z;
    p4 = &D_03000EC4;
    *p4 = z;
    D_03000EC8 = z;
    D_03000ECC = z;
    D_03000EE0 = z;
    D_03000EE4 = z;
    *pn = n;
    *pn2 = n;
    for (i = 0; i < *pn; i++)
        c[i].active = 0;
    *p4 = 0;
    v = 0;
    if (sub_08F8EB0C() == 0)
        v = sub_08F8F22E();
    sub_08F8E2A4((v & 0x1FFF) | 0xA000);
}
