/* identical to sub_08000C44 (matched), with its names changed by decompdecomp */
typedef struct { u32 a; u32 dst; u32 b; u8 data[1]; } DmaJob;
extern DmaJob *D_02000004;

void sub_08000BE8(void)
{
    vu32 *d = (vu32 *)0x040000B0;
    DmaJob *j;
    ((vu16 *)d)[5] &= 0xC5FF;
    ((vu16 *)d)[5] &= 0x7FFF;
    ((vu16 *)d)[5];
    j = D_02000004;
    d[0] = (u32)j->data;
    d[1] = j->dst;
    d[2] = 0xA2600001;
    d[2];
}

void sub_08000F24(u32 *arg0)
{
    vu16 *d = (vu16 *)0x040000B0;
    d[5] &= 0xC5FF;
    d[5] &= 0x7FFF;
    d[5];
}
