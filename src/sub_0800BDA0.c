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

M2C_UNK sub_0800BF40(void *);                       /* extern */
M2C_UNK sub_0800BF80(void *);                       /* extern */
M2C_UNK sub_0800BFC0(void *);                       /* extern */
s32 sub_0800D8EC(void *);                           /* extern */
s32 sub_0800D90C(void *);                           /* extern */
extern u8 sub_0800D92C(u8 *);                           /* extern */
s32 sub_0800D94C(void *);                           /* extern */
M2C_UNK sub_0800DBAC(void *);                       /* extern */

void sub_0800BDA0(void *arg0) {
    if (*M2C_FIELD(arg0, u8 **, 0x1C0) != 0) {
        sub_0800DBAC(arg0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1E4) == 0) {
        if ((s32) (M2C_FIELD(arg0, u8 *, 0x15C) << 0x1B) < 0) {
            sub_0800BFC0(arg0);
            return;
        }
        if (((sub_0800D90C(arg0) << 0x18) != 0) || ((sub_0800D8EC(arg0) << 0x18) != 0)) {
            if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1BC), s32 *, 0x24) < 0) {
                sub_0800BF80(arg0);
                return;
            }
            sub_0800BF40(arg0);
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x1E4) == 0) && (((sub_0800D94C(arg0) << 0x18) != 0) || ((sub_0800D92C(arg0) << 0x18) != 0))) {
            sub_0800BFC0(arg0);
        }
    }
}
