extern s32 D_0803CB14[];
extern s32 D_0803CB1C[];
u8 sub_080076CC(void *);
void _call_via_r1(void *, void *);

void sub_08008090(u8 *o)
{
    vs32 sp0, sp4, sp8, spC, sp10;
    s32 a8, a9, a10;
    s32 j, i, cnt;
    void **e;
    u8 *p;
    s32 *c14, *c1c;

    i = 0;
    while (i < *(s32 *)(o + 0x100)) {
        j = 0;
        cnt = *(s32 *)(o + 0x104);
        sp10 = i + 1;
        if (j < cnt) {
            c14 = D_0803CB14;
            c1c = D_0803CB1C;
            sp8 = c14[1];
            spC = c1c[1];
            a9 = 0;
            a8 = 0;
            a10 = i * c14[0];
            goto test_j;
inner:
            sp0 = 0;
            sp4 = 0;
            sp0 = *(s32 *)(o + 0xE0) + a10 + c1c[0] * i;
            sp4 = *(s32 *)(o + 0xE4) + a8 + a9;
            e = (void **)(o + 0x74 + ((i * 3 + j) << 2));
            ((s32 *)*e)[1] = sp0;
            ((s32 *)*e)[2] = sp4;
            p = (u8 *)*e;
            _call_via_r1(p + *(s16 *)((u8 *)*(void **)p + 0x10), *(void **)((u8 *)*(void **)p + 0x14));
            if (sub_080076CC(*e) != 0) {
                ((s32 *)*(void **)(o + 0x60))[1] = sp0;
                ((s32 *)*(void **)(o + 0x60))[2] = sp4;
                p = *(u8 **)(o + 0x60);
                _call_via_r1(p + *(s16 *)((u8 *)*(void **)p + 0x10), *(void **)((u8 *)*(void **)p + 0x14));
            }
            a9 += spC;
            a8 += sp8;
            j++;
test_j:
            if (j < *(s32 *)(o + 0x104)) goto inner;
        }
        i = sp10;
    }
}
