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

s32 sub_08014908();                                 /* extern */
M2C_UNK sub_08014F20();                             /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */
s32 sub_08036540();                                 /* extern */

void sub_0801C70C(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r0;
    void *temp_r4;

    temp_r0 = *(void **)0x020070D4;
    temp_r4 = arg0 + 0x170;
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x17C) - (M2C_FIELD(temp_r4, u8 *, 5) << 7)) > (s32) M2C_FIELD(temp_r0, s32 *, 8)) || (temp_r2 = M2C_FIELD(arg0, s32 *, 0x178), temp_r1 = M2C_FIELD(temp_r4, u8 *, 4) << 7, ((s32) (temp_r2 - temp_r1) > (s32) M2C_FIELD(temp_r0, s32 *, 4))) || ((s32) (temp_r2 + temp_r1) < 0)) {
        sub_08014F20();
        if (((sub_08014908() << 0x18) != 0) || ((sub_08036540() << 0x18) != 0)) {
            sub_0801B5F8(0x0805DB5C);
            return;
        }
        sub_0801B5F8(0x0805DC1C);
    }
}
