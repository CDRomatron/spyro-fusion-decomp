s32 sub_08000278(void *, s32);
s32 sub_0800E42C(s32, void *, void *);
void resolveObjectPosition(void *, void *);
s32 sub_08012058(s32, s32);

void sub_08035904(u8 *o, u8 *arg1) {
    u8 *h;
    u8 *p;
    u8 *q;
    s32 v;
    s32 sp0[2];
    s32 res;
    h = *(u8 **)o;
    p = (u8 *)(h + 0xD0);
    if ((sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4)) << 24) != 0) {
        v = *(s32 *)arg1;
        {
            s32 tmp = *(s32 *)(o + 0x300);
            if (tmp != 0) v = tmp;
        }
        resolveObjectPosition(sp0, o);
        q = arg1 + 4;
        res = sub_0800E42C(v, sp0, q);
        if (res != 0) {
            s32 val = *(s32 *)(o + 0x164) + 1000;
            *(s32 *)(res + 0x164) = val;
            sub_08012058(res, v);
            *(s32 *)(o + 0x2F0) += 1;
            *(s32 *)(o + 0x2F4) += 1;
        }
    }
}
