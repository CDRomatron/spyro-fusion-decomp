typedef struct { u32 a; u32 dst; u32 b; u8 data[1]; } DmaJob;
extern DmaJob *D_02000004;

void sub_08000BE8(void)
{
    DmaJob **jp = &D_02000004;
    vu32 *d = (vu32 *)0x040000B0;
    DmaJob *j;
    ((vu16 *)d)[5] &= 0xC5FF;
    ((vu16 *)d)[5] &= 0x7FFF;
    ((vu16 *)d)[5];
    j = *jp;
    d[0] = (u32)j->data;
    d[1] = j->dst;
    d[2] = 0xA2600001;
    d[2];
}
