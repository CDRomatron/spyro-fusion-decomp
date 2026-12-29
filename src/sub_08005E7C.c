#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
s32 getCurrentLevelIndex();
s32 getCurrentWorld();
s32 getGameProgress();
M2C_UNK sub_08028E1C();
s32 sub_08005E7C(void *arg0)
{
  s32 temp_r0;
  s32 temp_r4;
  s32 temp_r5;
 do { sub_08028E1C(); *((s32 *) (((s8 *) arg0) + 0)) = 0x02001EC0; *((s32 *) (((s8 *) arg0) + 0x5C)) = 0; temp_r5 = getGameProgress(); getGameProgress(); temp_r4 = getCurrentWorld(); } while (0);
  getGameProgress();
  temp_r0 = sub_08014BE8(temp_r5, temp_r4, getCurrentLevelIndex(), 0) - 1;
  *((s32 *) (((s8 *) arg0) + 0x74)) = temp_r0;
  if (temp_r0 < 0)
  {
    *((s32 *) (((s8 *) arg0) + 0x74)) = 0;
  }
  if (((s32) (*((s32 *) (((s8 *) arg0) + 0x74)))) > 2)
  {
    *((s32 *) (((s8 *) arg0) + 0x74)) = 2;
  }
  return arg0;
}
