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

extern s32 sub_08014BE8(u8 *, s32, s32, u8);               /* extern */
s32 getCurrentWorld();                                 /* extern */
s32 getGameProgress();                                 /* extern */

u8 sub_08002BC8(void *arg0) {
    s32 temp_r4;
    s32 var_r5;

    getGameProgress();
    temp_r4 = getCurrentWorld();
    var_r5 = 1;
    if (sub_08014BE8(getGameProgress(), temp_r4, 7, 0) <= 1) {
        var_r5 = 0;
    }
    if (sub_08014BE8(getGameProgress(), temp_r4, 8, 0) <= 1) {
        var_r5 = 0;
    }
    if (sub_08014BE8(getGameProgress(), temp_r4, 9, 0) <= 1) {
        var_r5 = 0;
    }
    if (sub_08014BE8(getGameProgress(), temp_r4, 0xA, 0) <= 1) {
        var_r5 = 0;
    }
    if (sub_08014BE8(getGameProgress(), temp_r4, 0xB, 0) <= 1) {
        var_r5 = 0;
    }
    return var_r5;
}
