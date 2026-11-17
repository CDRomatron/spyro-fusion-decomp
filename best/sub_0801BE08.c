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

u32 sub_08000278(void *, s32);                      /* extern */
s32 sub_0800D8EC(void *);                           /* extern */
s32 sub_0800D90C(void *);                           /* extern */
void *sub_0801E6C8(void *);                         /* extern */

void sub_0801BE08(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), u8 *, 0x28) != 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        if (!((sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0xC8), M2C_FIELD((temp_r1 + 0xC8), s32 *, 4)) >> 5) & 1) || ((sub_0800D90C(arg0) << 0x18) != 0)) {
            temp_r1_2 = M2C_FIELD(arg0, void **, 0);
            sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0x130), M2C_FIELD((temp_r1_2 + 0x130), s32 *, 4));
        }
    } else {
        temp_r1_3 = M2C_FIELD(arg0, void **, 0);
        if (!((sub_08000278(arg0 + M2C_FIELD(temp_r1_3, s16 *, 0xC8), M2C_FIELD((temp_r1_3 + 0xC8), s32 *, 4)) >> 4) & 1) || ((sub_0800D8EC(arg0) << 0x18) != 0)) {
            temp_r1_4 = M2C_FIELD(arg0, void **, 0);
            sub_08000278(arg0 + M2C_FIELD(temp_r1_4, s16 *, 0x130), M2C_FIELD((temp_r1_4 + 0x130), s32 *, 4));
        }
    }
    if (((u8) M2C_FIELD(sub_0801E6C8(arg0), u8 *, 8) >> 1) & 1) {
        temp_r1_5 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_5, s16 *, 0x160), M2C_FIELD((temp_r1_5 + 0x160), s32 *, 4));
    }
}
