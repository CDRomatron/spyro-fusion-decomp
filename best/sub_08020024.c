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

s32 sub_08014B8C();                                 /* extern */
s32 sub_08014BA0();                                 /* extern */
M2C_UNK sub_08014F20();                             /* extern */
void *sub_0801E6C8();                               /* extern */
M2C_UNK sub_0801FCF4(void *);                       /* extern */

void sub_08020024(void *arg0) {
    if (1 & M2C_FIELD(sub_0801E6C8(), u8 *, 8)) {
        sub_08014F20();
        if ((sub_08014B8C() << 0x18) != 0) {
            M2C_FIELD(arg0, s32 *, 0x268) = (s32) (M2C_FIELD(arg0, s32 *, 0x268) + 1);
            sub_0801FCF4(arg0);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x268) == 0) {
            sub_08014F20();
            if ((sub_08014BA0() << 0x18) != 0) {
                M2C_FIELD(arg0, s32 *, 0x268) = (s32) (M2C_FIELD(arg0, s32 *, 0x268) + 1);
                sub_0801FCF4(arg0);
            }
        }
    }
}
