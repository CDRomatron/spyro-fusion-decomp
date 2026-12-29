struct Tmr0200A1C0
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  u8 unkC;
  s32 list[8];
  s32 count;
};
extern struct Tmr0200A1C0 D_0200A1C0;
void addVBlankCallback(s32 x);
extern u8 D_020067B8[];
void sub_080098D0(void *);
void **sub_08035AEC(void **o);
u8 sub_080096B0(void);
void removeObject(void *);
void sub_08009744(void *);
void sub_08035AD0(void *o);
void sub_08024B10(void *);
void sub_080359C0(u8 *o)
{
  if ((*((s32 *) (o + 0x164))) == 0)
  {
    *((s32 *) (o + 0x164)) = (0, (*((s32 *) (o + 0x160))) + 0x3E8);
  }
  sub_08024B10(o);
}

