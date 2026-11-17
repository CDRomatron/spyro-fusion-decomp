void sub_08036DB4(void *);
void *sub_08019198(void *arg0, s32 arg1);

s32 sub_080191F4(s32 arg0) {
    s32 *flag = (s32 *)0x02006F24;
    if (*flag == 0) {
        sub_08019198((void *)0x02006D18, 3);
        *flag = 1;
    }
    {
        s32 *p = (s32 *)0x02006D18;
        return p[2] + arg0 * 0x90;
    }
}
