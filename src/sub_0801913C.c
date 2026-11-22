extern s32 D_02006D18[];
extern s32 D_02006F24[];
void sub_08019198(void *, s32);
void sub_08022BB0(s32);

void sub_0801913C(void) {
    s32 i = 0;
    s32 *flag = D_02006F24;
    s32 one = 1;
    s32 off = 0;
    s32 *p;
    goto cond;
body:
    if (*flag == 0) {
        sub_08019198(p, 3);
        *flag = one;
    }
    sub_08022BB0(p[2] + off);
    off += 0x90;
    i++;
cond:
    if (*flag == 0) {
        sub_08019198(D_02006D18, 3);
        *flag = one;
    }
    p = D_02006D18;
    if (i < p[0]) goto body;
}
