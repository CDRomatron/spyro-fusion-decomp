/* machine draft (m2c) for agbcc -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK _0803BC14(M2C_UNK *, s32 *, s32);           /* extern */
M2C_UNK _0803BCFC(s32 *, s32, s32);                 /* extern */
M2C_UNK sub_0801B5F8(M2C_UNK *);                    /* extern */
M2C_UNK sub_0801D330(void *, M2C_UNK *);            /* extern */
M2C_UNK sub_0801D340(void *, M2C_UNK *);            /* extern */
M2C_UNK sub_0801D360(void *, void *);               /* extern */
M2C_UNK sub_0801D370(void *, M2C_UNK *);            /* extern */
M2C_UNK sub_0801D380(void *, M2C_UNK *);            /* extern */
M2C_UNK sub_0801D390(void *, s32 *);                /* extern */
M2C_UNK sub_0801D3C8(void *, s32, s32);             /* extern */
s32 sub_0801D4A0(void *);                           /* extern */
void *sub_0801D4DC(void *, s32);                    /* extern */
M2C_UNK sub_0801E6F4(void *, s32);                  /* extern */
M2C_UNK sub_0802B1D4(s32, s32);                     /* extern */

void *sub_0801C5A0(void *arg0, void *arg1, u8 arg4, u8 arg5, u8 arg6) {
    M2C_UNK sp0;
    u8 sp4;
    s32 sp8;
    M2C_UNK sp14;
    M2C_UNK sp20;
    M2C_UNK sp38;
    M2C_UNK sp44;
    M2C_UNK sp50;
    s32 sp5C;
    s32 sp60;
    void *sp64;
    void *sp68;
    s32 temp_r4;
    u8 temp_r10;
    void *temp_r6;

    temp_r10 = arg6;
    M2C_FIELD(&sp0, u8 *, 0) = (u8) arg4;
    sp4 = arg5;
    sub_0801E6F4(arg0, M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0) = 0x02003A18;
    M2C_FIELD(arg0, void **, 0x1F0) = arg1;
    _0803BCFC(&sp8, 0, 0xC);
    M2C_FIELD(&sp14, s32 *, 0) = (s32) M2C_FIELD((void *)0x0805E2C0, s32 *, 0);
    M2C_FIELD(&sp14, s32 *, 4) = (s32) M2C_FIELD((void *)0x0805E2C0, s32 *, 4);
    M2C_FIELD(&sp14, s32 *, 8) = (s32) M2C_FIELD((void *)0x0805E2C0, s32 *, 8);
    M2C_FIELD(&sp20, s32 *, 0) = (s32) M2C_FIELD((void *)0x0805E2CC, s32 *, 0);
    M2C_FIELD(&sp20, s32 *, 4) = (s32) M2C_FIELD((void *)0x0805E2CC, s32 *, 4);
    M2C_FIELD(&sp20, s32 *, 8) = (s32) M2C_FIELD((void *)0x0805E2CC, s32 *, 8);
    temp_r6 = &sp0 + 0x2C;
    sp68 = temp_r6;
    M2C_FIELD(&sp0, s32 *, 0x2C) = (s32) M2C_FIELD((void *)0x0805E2D8, s32 *, 0);
    M2C_FIELD(temp_r6, s32 *, 4) = (s32) M2C_FIELD((void *)0x0805E2D8, s32 *, 4);
    M2C_FIELD(temp_r6, s32 *, 8) = (s32) M2C_FIELD((void *)0x0805E2D8, s32 *, 8);
    M2C_FIELD(&sp38, s32 *, 0) = (s32) M2C_FIELD((void *)0x0805E2E4, s32 *, 0);
    M2C_FIELD(&sp38, s32 *, 4) = (s32) M2C_FIELD((void *)0x0805E2E4, s32 *, 4);
    M2C_FIELD(&sp38, s32 *, 8) = (s32) M2C_FIELD((void *)0x0805E2E4, s32 *, 8);
    M2C_FIELD(&sp44, s32 *, 0) = (s32) M2C_FIELD((void *)0x0805E2F0, s32 *, 0);
    M2C_FIELD(&sp44, s32 *, 4) = (s32) M2C_FIELD((void *)0x0805E2F0, s32 *, 4);
    M2C_FIELD(&sp44, s32 *, 8) = (s32) M2C_FIELD((void *)0x0805E2F0, s32 *, 8);
    sub_0801D390(arg0, &sp8);
    sub_0801D380(arg0, &sp14);
    sub_0801D370(arg0, &sp20);
    sub_0801D360(arg0, sp68);
    sub_0801D340(arg0, &sp38);
    sub_0801D330(arg0, &sp44);
    M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) *(s32 *)0x080DA408;
    sub_0801D3C8(arg0, 5, 0);
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = sub_0801D4A0(arg0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C0);
    sub_0802B1D4(temp_r4, M2C_FIELD(sub_0801D4DC(arg0, 1), s32 *, 4));
    if (temp_r10 != 0) {
        _0803BCFC(&sp5C, 0, 0xC);
        sp5C = 2;
        sp60 = 3;
        sp64 = arg0;
        _0803BC14(&sp50, &sp5C, 0xC);
        sub_0801B5F8(&sp50);
    }
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
    M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) *(s32 *)0x020071FC;
    return arg0;
}
