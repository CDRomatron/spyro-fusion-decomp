/* machine draft (m2c) for agbcc -O2 -mthumb-interwork, tried by autopilot */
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

s32 sub_08000222();                                 /* extern */
s32 sub_0800026A(s32, s32);                         /* extern */
M2C_UNK sub_0800032C(s32, M2C_UNK *);               /* extern */
M2C_UNK sub_0802162C(void *);                       /* extern */

void sub_08004848(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r5;

    temp_r5 = sub_0800026A(sub_08000222(), 0x32) + 0x37;
    if (1 & sub_08000222()) {
        M2C_FIELD(arg0, s32 *, 0x178) = 0x1400;
        M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (temp_r5 << 8);
        M2C_FIELD(&sp0, s32 *, 0) = (s32) M2C_FIELD((void *)0x0803C9AC, s32 *, 0);
        M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD((void *)0x0803C9AC, s32 *, 4);
        M2C_FIELD(&sp0, s32 *, 8) = (s32) M2C_FIELD((void *)0x0803C9AC, s32 *, 8);
        sub_0800032C(M2C_FIELD(arg0, s32 *, 0x1BC), &sp0);
        return;
    }
    sub_0802162C(arg0);
    M2C_FIELD(arg0, s32 *, 0x178) = 0x15400;
    M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (temp_r5 << 8);
    M2C_FIELD(&sp0, s32 *, 0) = (s32) M2C_FIELD((void *)0x0803C9B8, s32 *, 0);
    M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD((void *)0x0803C9B8, s32 *, 4);
    M2C_FIELD(&sp0, s32 *, 8) = (s32) M2C_FIELD((void *)0x0803C9B8, s32 *, 8);
    sub_0800032C(M2C_FIELD(arg0, s32 *, 0x1BC), &sp0);
}
