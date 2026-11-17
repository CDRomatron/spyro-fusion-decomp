void sub_0800999C(s32, s32);

void sub_08003034(u8 *o)
{
    s32 i = 0;
    s32 found;
    s32 *p;
    s32 *vp = (s32 *)(o + 0x2A0);
    while (i < ((s32 *)(*(u8 **)(o + 0x280)))[2])
    {
        found = 0;
        p = (s32 *)((u8 *)0x0803C83C + *vp * 56);
        if (*p != -1)
        {
            do
            {
                if (*p == i)
                {
                    found = 1;
                    break;
                }
                p++;
            } while (*p != -1);
        }
        sub_0800999C(((s32 *)(o + 0x1DC))[i], found);
        i++;
    }
}
