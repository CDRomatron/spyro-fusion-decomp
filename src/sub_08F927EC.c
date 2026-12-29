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

M2C_UNK sub_08F92864(void *);                       /* extern */
M2C_UNK spawnRandomObjectNearRectCenter(void *);                       /* extern */
M2C_UNK updateMpTargetScoring(void *);                       /* extern */
M2C_UNK aimObjectAtPowerupPlayer(void *);                       /* extern */
M2C_UNK updateMultiplayerMatchFrame();                             /* extern */
M2C_UNK sub_08F94FD4(void *);                       /* extern */
M2C_UNK sub_08F950B0(void *, void *, s32);          /* extern */
M2C_UNK sub_08F95524(s32, s32);                     /* extern */

void sub_08F927EC(void *arg0) {
    updateMultiplayerMatchFrame();
    if (M2C_FIELD(arg0, u8 *, 0xBC) != 0) {
        sub_08F92864(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
            updateMpTargetScoring(arg0);
            sub_08F95524(0x03002158, M2C_FIELD(arg0, s32 *, 0x100));
        } else {
            spawnRandomObjectNearRectCenter(arg0);
            sub_08F95524(0x03002158, -1);
        }
        sub_08F94FD4(arg0);
        sub_08F950B0(arg0, arg0 + 0x104, 2);
        sub_08F950B0(arg0, arg0 + 0x108, 6);
        aimObjectAtPowerupPlayer(arg0);
    }
}
