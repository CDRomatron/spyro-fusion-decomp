extern s32 D_02006D18[];
extern s32 D_02006F24[];
void *sub_08019198(void *, s32);
void sub_08022BB0(s32);
void sub_08022BD8(s32);
u8 sub_08018F98(void);

void sub_08019038(void) {
    s32 i;
    s32 *flag;
    s32 one;
    s32 off;
    s32 *p;
    if (D_02006F24[0] == 0) {
        sub_08019198(D_02006D18, 3);
        D_02006F24[0] = 1;
    }
    sub_08022BD8(D_02006D18[1]);
    i = 0;
    flag = D_02006F24;
    one = 1;
    off = 0;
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
    sub_08018F98();
}
