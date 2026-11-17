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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
s32 sub_0800D94C(void *, s32);                      /* extern */
void *sub_0801D328(void *);                         /* extern */
M2C_UNK sub_0801D438(void *, s32);                  /* extern */
s32 sub_0801FA5C(void *);                           /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_0801FF00(void *arg0) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;

    if ((M2C_FIELD(arg0, u8 *, 0x278) == 0) && ((sub_0801FA5C(arg0) << 0x18) != 0)) {
        _08029B0C(sub_08029C8C(), 0x080E86C0, 0x100);
        temp_r0 = sub_0801D328(arg0);
        temp_r1 = arg0 + 0x1A0;
        M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
        if ((sub_0800D94C(arg0, temp_r1 + 0xC) << 0x18) != 0) {
            sub_0801D438(arg0, 8);
            M2C_FIELD(arg0, s32 *, 0x1E4) = 7;
            return;
        }
        temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0x148), M2C_FIELD((temp_r1_2 + 0x148), s32 *, 4));
    }
}
