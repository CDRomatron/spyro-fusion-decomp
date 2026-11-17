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

M2C_UNK sub_0800AB08(void *);                       /* extern */
s32 sub_0800AF50(s32);                              /* extern */
s32 sub_0800B0BC(s32);                              /* extern */
M2C_UNK sub_0801B424(void *);                       /* extern */

void sub_0800B310(void *arg0) {
    s32 temp_r5;

    temp_r5 = arg0 + 0x18;
    if ((sub_0800AF50(temp_r5) << 0x18) != 0) {
        if (((sub_0800B0BC(temp_r5) << 0x18) == 0) && (M2C_FIELD(arg0, s32 *, 0x14) != M2C_FIELD(arg0, s32 *, 0x10))) {
            sub_0801B424(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == M2C_FIELD(arg0, s32 *, 0x14)) {
            sub_0800AB08(arg0 + 0x18);
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
        }
    }
}
