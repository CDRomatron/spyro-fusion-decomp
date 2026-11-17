/* machine draft (m2c) for agbcc -O2 -funroll-loops, tried by autopilot */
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

void sub_0800AF78(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;
    u32 var_r5;

    var_r4 = arg1;
    var_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    var_r5 = 0;
    if ((u32) M2C_FIELD(arg0, u16 *, 0x12) > 0U) {
        do {
            M2C_FIELD((void *)0x040000D4, s32 *, 0) = var_r4;
            M2C_FIELD((void *)0x040000D4, s32 *, 4) = var_r1;
            M2C_FIELD((void *)0x040000D4, s32 *, 8) = (s32) (((u16) M2C_FIELD(arg0, u16 *, 0x10) >> 1) | 0x80000000);
            var_r4 += M2C_FIELD(arg0, u16 *, 0x10);
            var_r1 += M2C_FIELD(arg0, s32 *, 0xB0) * 2;
            var_r5 += 1;
        } while (var_r5 < (u32) M2C_FIELD(arg0, u16 *, 0x12));
    }
}
