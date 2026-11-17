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

void sub_08000C68(s32 arg0) {
    s32 var_r4;
    void *var_r2;
    void *var_r3;

    var_r2 = arg0 + 0xC;
    var_r3 = arg0 + 0x14C;
    var_r4 = 0x9F;
    do {
        M2C_FIELD(var_r2, u16 *, 0) = (u16) (M2C_FIELD(var_r2, u16 *, 0) + M2C_FIELD(var_r3, s32 *, 0));
        M2C_FIELD(var_r2, u16 *, 2) = (u16) (M2C_FIELD(var_r2, u16 *, 2) + M2C_FIELD(var_r3, s32 *, 4));
        M2C_FIELD(var_r2, u16 *, 4) = (u16) (M2C_FIELD(var_r2, u16 *, 4) + M2C_FIELD(var_r3, s32 *, 8));
        M2C_FIELD(var_r2, u16 *, 6) = (u16) (M2C_FIELD(var_r2, u16 *, 6) + M2C_FIELD(var_r3, s32 *, 0xC));
        M2C_FIELD(var_r2, u16 *, 8) = (u16) (M2C_FIELD(var_r2, u16 *, 8) + M2C_FIELD(var_r3, s32 *, 0x10));
        M2C_FIELD(var_r2, u16 *, 0xA) = (u16) (M2C_FIELD(var_r2, u16 *, 0xA) + M2C_FIELD(var_r3, s32 *, 0x14));
        M2C_FIELD(var_r2, u16 *, 0xC) = (u16) (M2C_FIELD(var_r2, u16 *, 0xC) + M2C_FIELD(var_r3, s32 *, 0x18));
        M2C_FIELD(var_r2, u16 *, 0xE) = (u16) (M2C_FIELD(var_r2, u16 *, 0xE) + M2C_FIELD(var_r3, s32 *, 0x1C));
        M2C_FIELD(var_r2, u16 *, 0x10) = (u16) (M2C_FIELD(var_r2, u16 *, 0x10) + M2C_FIELD(var_r3, s32 *, 0x20));
        M2C_FIELD(var_r2, u16 *, 0x12) = (u16) (M2C_FIELD(var_r2, u16 *, 0x12) + M2C_FIELD(var_r3, s32 *, 0x24));
        var_r2 += 0x14;
        var_r3 += 0x28;
        var_r4 -= 0xA;
    } while (var_r4 >= 0);
}
