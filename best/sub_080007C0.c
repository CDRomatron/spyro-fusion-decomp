extern void sub_0800027C(void *, s32, void *);
extern void sub_08019894(u8 *, void *);

void sub_080007C0(u8 *o, void *arg1)
{
    s32 i, j, n;
    u8 *cnt = o + 0x3C;
    u8 *e;
    *(void **)o = (void *)0x02000F30;
    i = 0;
    do {
        j = 0;
        n = *(s32 *)(cnt + i * 4);
        if (j < n) {
            do {
                e = *(u8 **)(o + 0x44 + (i * 5 + j) * 4);
                if (e != 0) {
                    u8 *p = *(u8 **)e;
                    sub_0800027C(e + *(s16 *)(p + 8), 3, *(void **)(p + 0xC));
                }
                j++;
            } while (j < *(s32 *)(cnt + i * 4));
        }
        i++;
    } while (i <= 1);
    e = *(u8 **)(o + 0x6C);
    if (e != 0) {
        u8 *p = *(u8 **)e;
        sub_0800027C(e + *(s16 *)(p + 8), 3, *(void **)(p + 0xC));
    }
    sub_08019894(o, arg1);
}
