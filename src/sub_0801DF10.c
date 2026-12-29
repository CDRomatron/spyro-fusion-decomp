typedef struct { s32 a; s32 b; s32 c; } Vec3i;
extern Vec3i D_0805E320;
extern Vec3i D_0805E32C;
u32 sub_08000278();
void setInterpPosition();
extern void applyObjectStateById(u8 *, s32, u8);
static inline u32 VCall(u8 *o){ u8 *e = *(u8**)o + 0xC8; return sub_08000278(o + *(s16*)e, *(s32*)(e+4)); }
static inline s32 TooHigh(u8 *o){ s32 f = 0; if (*(s32*)(o+0x260) > 0xD7) f = 1; return f; }
static inline s32 TooLow(u8 *o){ s32 f = 0; if (*(s32*)(o+0x260) <= 0x13) f = 1; return f; }
void sub_0801DF10(u8 *o)
{
  Vec3i v;
  if (!TooHigh(o) && ((VCall(o) >> 4) & 1))
  {
      v = D_0805E320;
      setInterpPosition(*((s32 *) (o + 0x1BC)), &v);
  }
  else if (!TooLow(o) && ((VCall(o) >> 5) & 1))
  {
      v = D_0805E32C;
      setInterpPosition(*((s32 *) (o + 0x1BC)), &v);
  }
  else
      applyObjectStateById(o, 1, 0);
}
