void sub_0800999C(s32, s32);

void sub_08003034(u8 *o)
{
    s32 i = 0;
    s32 found;
    s32 *p;
    s32 *pp = (s32 *)(o + 0x280);
    if (i < pp[2])
    {
        s32 * volatile vp = (s32 *)((u8 *)pp + 0x20);
        s32 *tbl1 = (s32 *)0x0803C83C;
        s32 *tbl2 = tbl1;
        do {
            s32 v;
            found = 0;
            v = *vp;
            p = tbl1 + v * 14;
            if (*p != -1) {
                p = tbl2 + v * 14;
                do {
                    if (*p == i) { found = 1; break; }
                    p++;
                } while (*p != -1);
            }
            sub_0800999C(((s32 *)(o + 0x1DC))[i], found);
            i++;
        } while (i < pp[2]);
    }
}
