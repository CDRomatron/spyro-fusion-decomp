extern s32 sub_0802D69C(void);
extern void sub_0802D6F8(void *);
extern u8 gInput[];
void sub_0802D770(u8 *o);
s32 sub_0802C2E8(u8 *o)
{
  s32 r = 0;
  if ((*((s32 *) (o + 0x264))) == 0)
  {
    r = 1;
    r = 1;
  }
  if ((*((s32 *) (o + 0x268))) == 0)
  {
    r = 1;
  }
  if ((*((s32 *) (o + 0x26C))) == 0)
  {
    r = 1;
  }
  if ((*((s32 *) (o + 0x270))) == 0)
  {
    r = 1;
  }
  return r;
}

extern void sendLinkCommand(s32);
void setTradeState(u8 *o, s32 a);
extern s32 isBitSetEmpty(s32);
extern s32 getLocalPlayerId(void);
s32 sub_0802EC58(u8 *o);
