extern u8 sub_0800DC88(void *, void *);
extern void addGems(s32, s32);
extern s32 getGemCount(void);
extern s32 getGameProgress(void);
extern void sendGameMessage(s32 *);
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
        sendGameMessage(arr);
    }
    if (*(s32 *)(arg1 + 0x168) == 0)
    {
        r5 = (s32 *)(arg0 + 0x1E4);
        getGameProgress();
        if (*r5 <= getGemCount())
        {
            *(u8 *)(arg0 + 0x1F0) = 1;
        }
        ret = sub_0800DC88(arg0, arg1);
        if (ret != 0)
        {
            getGameProgress();
            if (*r5 <= getGemCount())
            {
                sub_0801FE98(arg1, arg0);
                addGems(getGameProgress(), -*r5);
            }
            else
            {
                sendGameMessage((s32 *)0x0805DDA4);
            }
        }
    }
    return ret;
}
