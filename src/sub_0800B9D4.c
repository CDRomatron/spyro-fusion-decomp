s32 getScriptState();
s32 getScriptTotal();
s32 getScriptProgress();
s32 divide();
void sub_0800B908();
void sub_0802B09C();
void playSpriteAnimation();
void updateLevelObject();
inline int inline_fn(int arg0)
{
  return arg0;
}

void sub_0800B9D4(u8 *o)
{
  s32 k;
  s32 v;
  u8 *p;
  if (getScriptState(0x02006924) != (*((s32 *) (o + 0x1DC))))
  {
    sub_0800B908(o, getScriptState(0x02006924));
  }
  switch (*((s32 *) (o + 0x1DC)))
  {
    case 3:
      sub_0802B09C(*((u8 **) (o + 0x1C0)), 0x64);
      break;

    case 4:
      k = getScriptProgress(0x02006924);
      v = divide(k, getScriptTotal(0x02006924));
      v = inline_fn(0x64 * v);
      sub_0802B09C(*((u8 **) (o + 0x1C0)), v + 0x32);
      break;

    case 5:

    case 6:
      p = *((u8 **) (o + 0x1C0));
      if ((*p) != 0)
    {
      playSpriteAnimation(p, 0x082A20E8, 0);
    }
      break;

  }

  updateLevelObject(o);
}
