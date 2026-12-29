struct G9464C { s32 f0; u8 **ptrs; s32 f8; s32 count; };
extern u8 gMpSession[];
void sub_08F981A4(s32 *, s32 *, void *);
s32 mpGetSessionPlayerCount(u8 *);
void mpSetPlayerScore(u8 *, s32, s32);
s32 mpIsWithinDistance(u8 *, u8 *, s32);

void sub_08F9464C(u8 *arg0) {
    s32 sp0[4], sp10;
    s32 i, j;
    s32 *v4;
    u8 *v5, *obj;
    struct G9464C *g;
    s32 k, v;
    s32 *q;

    sp10 = 0;
    sub_08F981A4(&sp10, sp0, (void *)0x05000004);
    i = 0;
    if (i < *(s32 *)(arg0 + 0x70)) {
        do {
            g = (struct G9464C *)(arg0 + 0x64);
            obj = g->ptrs[i];
            j = 0;
            v4 = sp0;
            v5 = arg0 + 0x100;
            while (j < mpGetSessionPlayerCount(gMpSession)) {
                if (*(s32 *)(obj + 0x18) == 4) {
                    if (mpIsWithinDistance(obj + 4, v5, 0x3200) << 0x18) *v4 += 1;
                }
                v4++;
                v5 += 8;
                j++;
            }
            i++;
        } while (i < g->count);
    }
    k = 0;
    q = sp0;
    while (k < mpGetSessionPlayerCount(gMpSession)) {
        v = *q++;
        mpSetPlayerScore(gMpSession, k, v);
        k++;
    }
}
