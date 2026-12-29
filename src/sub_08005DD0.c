extern void sub_08005F24(void *);
extern void sub_08028DE0(void *, s32);
extern void sub_080289B4(void);
extern void sub_08000344(void *, s32, s32, s32);
extern void setScriptState(void *, s32);
extern void sub_08005EFC(void *, s32);
extern void setInterpPosition(void *, s32);
extern void sub_080091CC(s32, s32);
extern void sendGameMessage(void *);
void *sub_08005F30(void *o);
void sub_08005E58(u32 *o, s32 a);
void sub_08005E28(u8 *o);
void sub_08005DD0(u8 *o, s32 a)
{
  void *new_var;
  switch (a)
  {
    case 4:
      setInterpPosition(o + 0x44, (*((s32 *) (o + 0x60))) + ((*((s32 *) (o + 0x74))) << 4));
      break;

    case 5:

    case 6:
      sub_080091CC(*((s32 *) (o + 0x5C)), 0);
      break;

    case 7:
      if ((*((s32 *) (o + 0x68))) == 5)
    {
      new_var = (void *) 0x0805DC28;
      sendGameMessage(new_var);
    }
    else
    {
      sendGameMessage((void *) 0x0805DC1C);
    }
      break;

  }

  *((s32 *) (o + 0x68)) = a;
}

