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
s32 sub_0800D90C(void *);                           /* extern */
s32 sub_0800D92C(void *);                           /* extern */
s32 sub_0800D94C(void *);                           /* extern */
M2C_UNK sub_0800DBAC(void *);                       /* extern */

void sub_08021464(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x1C0);
        if (M2C_FIELD(temp_r2, s32 *, 8) == M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s32 *, 4)) {
            if (M2C_FIELD(temp_r2, u8 *, 0) != 0) {
                goto block_3;
            }
        } else if (((s32) (M2C_FIELD(arg0, u8 *, 0x15C) << 0x1B) < 0) || ((sub_0800D94C(arg0) << 0x18) != 0) || ((sub_0800D92C(arg0) << 0x18) != 0) || ((sub_0800D90C(arg0) << 0x18) != 0) || ((sub_0800D8EC(arg0) << 0x18) != 0)) {
            temp_r1 = M2C_FIELD(arg0, void **, 0);
            sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0xC8), M2C_FIELD((temp_r1 + 0xC8), s32 *, 4));
        }
    } else {
block_3:
        sub_0800DBAC(arg0);
    }
}
