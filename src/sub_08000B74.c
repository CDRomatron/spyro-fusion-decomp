struct Cfg_B74 { u8 lo:6; u8 hi:2; u8 b1; u8 a:5; u8 a2:3; u8 c:5; u8 c2:3; };
extern u8 D_02000FD8[];
extern u8 D_02000F70[];
extern s32 D_02006888;
struct Cfg_B74 *sub_08031410(void);
void sub_08031418(void);
void sub_08036890(void (*)(void));
void sub_08036DB4(void *);
void sub_08000AD0(void);
void sub_08000B74(u8 *o, s32 flags) {
    *(void **)o = D_02000FD8;
    sub_08031410()->hi = 0;
    sub_08031410()->a = 8;
    sub_08031410()->c = 8;
    sub_08031418();
    if (o[0x8C])
        sub_08036890(sub_08000AD0);
    D_02006888 = 0;
    *(void **)o = D_02000F70;
    if (flags & 1)
        sub_08036DB4(o);
}
