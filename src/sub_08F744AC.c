/* machine draft (m2c) for agbcc -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *getObjectVelocity(s32);                            /* extern */
M2C_UNK sub_08F74924(void *);                       /* extern */

void sub_08F744AC(void *arg0) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 temp_r0;
    s32 temp_r1;
    void *temp_r0_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x74) - 1;
        M2C_FIELD(arg0, s32 *, 0x74) = temp_r0;
        if (temp_r0 <= 0) {
            temp_r0_2 = getObjectVelocity(temp_r1);
            __repair_store_0 = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
            __repair_store_1 = (s32) M2C_FIELD(arg0, s32 *, 0x70);
            M2C_FIELD(temp_r0_2, s32 *, 0) = __repair_store_0;
            M2C_FIELD(temp_r0_2, s32 *, 4) = __repair_store_1;
            M2C_FIELD(arg0, s32 *, 0x68) = 0;
        }
    }
    sub_08F74924(arg0);
}
