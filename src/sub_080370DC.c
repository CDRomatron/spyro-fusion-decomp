extern void sub_080386CC(void *a, void *b);
extern void sub_0803B2F4(void *src, void *dst, s32 mode);
extern u8 D_08FB3CA0[];
extern u8 D_08FB3CAC[];

struct Obj {
    u8 pad[8];
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u16 unkE;
    s16 unk10;
    s16 unk12;
    u8 pad14[0x3C - 0x14];
    u8 unk3C;
    u8 pad3D[3];
};

void sub_080370DC(struct Obj *p)
{
    u8 *q;
    s32 count;
    s32 n;
    s32 m;
    s32 i;
    s32 rem;
    s32 sp0;
    u8 *d;

    if (p == NULL) {
        sub_080386CC(D_08FB3CA0, D_08FB3CAC);
        return;
    }
    q = (u8 *)p;
    count = 0x40;
    if ((u32)q & 3) {
        do {
            *q = 0;
            q++;
            count--;
        } while ((u32)q & 3);
    }
    sp0 = 0;
    n = count & -0x20;
    m = n;
    if (m < 0) {
        m += 3;
    }
    sub_0803B2F4(&sp0, q, (((u32)m << 9) >> 11) | 0x01000000);
    d = q + n;
    rem = count - n;
    for (i = 0; i < rem; i++)
        *d++ = 0;
    p->unk8 = 0xFFFF;
    p->unkA = -1;
    p->unkC = 0;
    p->unk10 = -1;
    p->unk12 = -1;
    p->unk3C = 1;
}
