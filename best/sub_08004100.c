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

s32 sub_0800026A(s32, s32);                         /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
M2C_UNK sub_08004C30(s32);                          /* extern */
M2C_UNK sub_0802B1B0(void *, s32);                  /* extern */

void sub_08004100(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    void *temp_r1;
    void *temp_r1_2;

    temp_r0 = sub_0800026A(*(s32 *)0x02007200, 3);
    if (temp_r0 == 0) {
        temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1EC), void **, 0x20);
        temp_r5 = M2C_FIELD(temp_r1, s32 *, 0xC) + 1;
        if (temp_r5 >= (s32) M2C_FIELD(M2C_FIELD(temp_r1, void **, 8), u8 *, 0x15)) {
            M2C_FIELD(arg0, s32 *, 0x1E8) = temp_r0;
            M2C_FIELD(arg0, s32 *, 0x1E0) = -1;
            M2C_FIELD(arg0, s8 *, 0x1F0) = (s8) temp_r0;
            temp_r1_2 = M2C_FIELD(arg0, void **, 0);
            sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0xC8), M2C_FIELD((temp_r1_2 + 0xC8), s32 *, 4));
            return;
        }
        if (sub_0800026A(temp_r5, 3) == 0) {
            sub_08004C30(M2C_FIELD(arg0, s32 *, 0x1E8));
        }
        sub_0802B1B0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1EC), void **, 0x20), temp_r5);
    }
}
