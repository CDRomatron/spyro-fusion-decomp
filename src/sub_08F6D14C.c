typedef struct {
    s32 frame;
    s32 a, b, c;
    void (*funcs[8])(void);
    s32 count;
} IntrState;
extern IntrState D_030016D8;
extern void _call_via_r0_08F6D454(void (*fn)(void));
void sub_08F6D14C(void)
{
    s32 i;
    *(vu16 *)0x03007FF8 = 1;
    for (i = 0; i < D_030016D8.count; i++)
        _call_via_r0_08F6D454(D_030016D8.funcs[i]);
    D_030016D8.frame++;
}
