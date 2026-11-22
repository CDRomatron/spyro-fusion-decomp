typedef struct {
    s32 frame;
    s32 a, b, c;
    void (*funcs[8])(void);
    s32 count;
} IntrState;
extern IntrState D_0200A1C0;
void sub_080369A4(void)
{
    s32 i;
    *(vu16 *)0x03007FF8 = 1;
    for (i = 0; i < D_0200A1C0.count; i++)
        D_0200A1C0.funcs[i]();
    D_0200A1C0.frame++;
}
