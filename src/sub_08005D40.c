extern void sub_080002E4(void *);
extern void setInterpPosition(void *, s32);
extern void setScriptProgress(void *, s32);
extern s32 getScriptTotal(void *);
extern s32 getScriptProgress(void *);
struct Flag5D40
{
  u8 pad[0xC];
  u8 flag;
};
void sub_08005D40(u8 *o)
{
  u8 *p;
  s32 v;
  p = o + 0x44;
  sub_080002E4(p);
  if (((struct Flag5D40 *) 0x02006C04)->flag & 1)
  {
    setInterpPosition(p, (*((s32 *) (o + 0x60))) + ((*((s32 *) (o + 0x74))) << 4));
 do { v = getScriptProgress((void *) 0x02006924); if (v < getScriptTotal((void *) 0x02006924)) { setScriptProgress((void *) 0x02006924, getScriptProgress((void *) 0x02006924) + (*((s32 *) ((*((u8 **) (o + 0x60))) + 0xC)))); } } while (0);
  }
  else
  {
    setScriptProgress((void *) 0x02006924, getScriptProgress((void *) 0x02006924) - ((*((s32 *) (p + 0xC))) >> 8));
    if (getScriptProgress((void *) 0x02006924) < 0)
    {
      setScriptProgress((void *) 0x02006924, 0);
    }
  }
}
