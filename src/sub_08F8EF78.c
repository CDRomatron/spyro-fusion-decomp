typedef struct {
    s32 frame;
    s32 a, b, c;
    void (*funcs[8])(void);
    s32 count;
} IntrState;
extern IntrState D_03001400;
extern void _call_via_r0_08F8F280(void (*fn)(void));
void sub_08F8EF78(void)
{
    s32 i;
    *(vu16 *)0x03007FF8 = 1;
    for (i = 0; i < D_03001400.count; i++)
        _call_via_r0_08F8F280(D_03001400.funcs[i]);
    D_03001400.frame++;
}
