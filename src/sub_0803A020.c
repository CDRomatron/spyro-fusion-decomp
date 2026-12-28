/* identical to sub_08F77A08 (matched), with its names changed by decompdecomp */
#define U8AT(p, o) (*(u8 *)((u8 *)(p) + (o)))
#define U16AT(p, o) (*(u16 *)((u8 *)(p) + (o)))
#define S32AT(p, o) (*(s32 *)((u8 *)(p) + (o)))

extern void sub_0803A0B4(void *, void *, u8);
void D_0803A2EC(void *a);
void sub_0803A51C(void *a);
extern s32 sub_0803A698(void *, void *, void *, u8);

u8 sub_0803A020(void *arg0, void *arg1)
{
    u8 r1;
    s32 v;

    if (U8AT(arg1, 0x13) != 0) {
        S32AT(arg0, 0x2C) = 0;
    }
    if (U8AT(arg1, 0x12) != 0) {
        u16 old = U16AT(arg0, 0x24);
        if (*(s16 *)((u8 *)arg0 + 0x24) != 0) {
            u32 t = old - 1;
            U16AT(arg0, 0x24) = t;
            if ((t << 16) == 0) {
                sub_0803A0B4(arg0, arg1, 1);
            }
        }
        if (U16AT(arg1, 0x10) != 0 && U8AT(arg1, 0x15) != 0) {
            sub_0803A0B4(arg0, arg1, 0);
        }
    }
    v = S32AT(arg0, 0x2C);
    r1 = U8AT(arg0, 0x15);
    if (v != 0 && r1 == 0) {
        if (U8AT(arg0, 0x12) != 0) {
            D_0803A2EC(arg0);
            U8AT(arg0, 0x15) = U8AT(arg0, 0x12) - 1;
        }
    } else {
        U8AT(arg0, 0x15) = r1 - 1;
    }
    sub_0803A51C(arg0);
    if (U8AT(arg0, 0) != 0) {
        return 0;
    }
    return sub_0803A698(arg0, arg1, S32AT(arg1, 0), 0);
}
