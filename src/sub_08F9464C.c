struct G9464C { s32 f0; u8 **ptrs; s32 f8; s32 count; };
extern u8 D_03002158[];
void sub_08F981A4(s32 *, s32 *, void *);
s32 sub_08F954C8(u8 *);
void sub_08F954DC(u8 *, s32, s32);
s32 sub_08F9755C(u8 *, u8 *, s32);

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
            while (j < sub_08F954C8(D_03002158)) {
                if (*(s32 *)(obj + 0x18) == 4) {
                    if (sub_08F9755C(obj + 4, v5, 0x3200) << 0x18) *v4 += 1;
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
    while (k < sub_08F954C8(D_03002158)) {
        v = *q++;
        sub_08F954DC(D_03002158, k, v);
        k++;
    }
}
