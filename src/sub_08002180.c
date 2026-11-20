extern u8 sub_0800DC88(void *, void *);
extern void sub_08014DD0(s32, s32);
extern s32 sub_08014E00(void);
extern s32 sub_08014F20(void);
extern void sub_0801B5F8(s32 *);
extern void sub_0801FE98(void *, void *);

u8 sub_08002180(u8 *arg0, u8 *arg1)
{
    s32 arr[3];
    u8 ret = 0;
    s32 *r5;
    u8 *q;

    if (*(s32 *)((q = arg0 + 0x1A0) + 4) == 0x18)
    {
        arr[0] = 2;
        arr[1] = 2;
        arr[2] = (s32)(q + 0x3C);
        sub_0801B5F8(arr);
    }
    if (*(s32 *)(arg1 + 0x168) == 0)
    {
        r5 = (s32 *)(arg0 + 0x1E4);
        sub_08014F20();
        if (*r5 <= sub_08014E00())
        {
            *(u8 *)(arg0 + 0x1F0) = 1;
        }
        ret = sub_0800DC88(arg0, arg1);
        if (ret != 0)
        {
            sub_08014F20();
            if (*r5 <= sub_08014E00())
            {
                sub_0801FE98(arg1, arg0);
                sub_08014DD0(sub_08014F20(), -*r5);
            }
            else
            {
                sub_0801B5F8((s32 *)0x0805DDA4);
            }
        }
    }
    return ret;
}
