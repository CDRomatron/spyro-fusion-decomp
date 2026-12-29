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

M2C_UNK sub_080156A8(void *);                       /* extern */
M2C_UNK sub_08015724(void *);                       /* extern */
M2C_UNK initLevelInfoPanel(void *);                       /* extern */
M2C_UNK sub_08015A44(void *);                       /* extern */

void sub_08015C08(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        if (M2C_FIELD(arg0, u8 *, 0x58) == 0) {
            initLevelInfoPanel(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) - 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x48) < 0) {
            sub_080156A8(arg0);
        }
    } else {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x48) > -0x2D) {
            sub_08015724(arg0);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
            sub_08015A44(arg0);
        }
    }
}
