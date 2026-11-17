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

M2C_UNK sub_08000278(void *, s32);                  /* extern */
s32 sub_0800D8EC(void *);                           /* extern */
M2C_UNK sub_0801C77C(void *);                       /* extern */
void *sub_0801DE48(void *);                         /* extern */
M2C_UNK sub_0801E280(void *);                       /* extern */
s32 sub_0801E310(void *);                           /* extern */
M2C_UNK sub_0801E4D8(void *);                       /* extern */

void sub_0801E534(void *arg0) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2F8);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x2F8) = (s32) (temp_r0 - 1);
    }
    temp_r0_2 = sub_0801DE48(arg0);
    M2C_FIELD(arg0, s32 *, 0x260) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0);
    M2C_FIELD((arg0 + 0x260), s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
    sub_0801E4D8(arg0);
    temp_r1 = M2C_FIELD(arg0, void **, 0);
    sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0x190), M2C_FIELD((temp_r1 + 0x190), s32 *, 4));
    sub_0801E280(arg0);
    if (((sub_0801E310(arg0) << 0x18) != 0) && ((sub_0800D8EC(arg0) << 0x18) != 0)) {
        temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0x170), M2C_FIELD((temp_r1_2 + 0x170), s32 *, 4));
    }
    sub_0801C77C(arg0);
}
