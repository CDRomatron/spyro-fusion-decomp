extern u8 D_0200D8EC[];
extern u8 D_0200DA0C[];
extern u8 D_0200DA20[];
extern u8 D_0200DA94[];
extern u8 D_0200DB4C[];
struct RateEnt
{
  u16 rate;
  u16 pad;
};
extern struct RateEnt D_020258B8[13];
struct SndCfg
{
  u8 unk0;
  u8 pad1[0x17];
  u16 unk18;
  u16 unk1A;
  u8 unk1C;
};
extern struct SndCfg D_020258EC;
struct SndParams
{
  u32 unk0;
  u32 unk4;
  u16 unk8;
  u16 unkA;
  u16 unkC;
  u16 unkE;
  u16 unk10;
  u8 pad12[0x1A];
  void *unk2C;
  struct SndCfg *unk30;
};
u32 sub_08F8F260(u32, u32);
inline static u32 FindRate(u32 rate)
{
  u32 i;
  for (i = 0; i <= 12; i++)
    if (D_020258B8[i].rate >= rate)
    return i;

  return 12;
}

void sub_08F9823C(struct SndParams *p)
{
  u32 size;
  s32 changed;
  u32 rate;
  u32 rate2;
  int new_var5;
  u32 new_var;
  u32 ch;
  int new_var3;
  struct SndCfg *cfg;
  struct SndCfg *new_var2;
  int new_var4;
  size = 0;
  new_var5 = 1;
  changed = 0;
  if (p->unk30 == NULL)
  {
    p->unk30 = &D_020258EC;
  }
  if (p->unk8 == 0xFFFF)
  {
    rate = p->unk30->unk18;
    cfg = p->unk30;
  }
  else
  {
    rate = p->unk8;
    cfg = p->unk30;
  }
  rate = D_020258B8[FindRate(rate)].rate;
  if (p->unkA == 0xFFFF)
  {
    u32 t = cfg->unk1A;
    rate2 = rate;
    if (t != 0)
    {
      rate2 = t;
    }
  }
  else
  {
    rate2 = p->unkA;
  }
  rate2 = D_020258B8[FindRate(rate2)].rate;
  if (cfg == (&D_020258EC))
  {
    rate = rate2;
  }
  if (((0, rate2)) != rate)
  {
    changed = new_var5;
  }
  if (p->unk10 == 0xFFFF)
  {
    ch = cfg->unk1C;
  }
  else
  {
    ch = p->unk10;
  }
  new_var = (u32) D_0200DA20;
  if (p->unk2C == NULL)
  {
    ch = 0;
    p->unk10 = 0;
  }
  size += 0x8C;
  size += (ch + 4) & (~3);
  size += ch * 80;
  if (p->unkE & 0x40)
  {
    size += 0x7A4;
  }
  size += 8;
  if (changed)
  {
    size += 8;
  }
  size += (sub_08F8F260((5 * ((rate2 < rate) ? (rate) : (rate2))) * 200, 59727) + 4) * 2;
  new_var4 = sub_08F8F260(rate * 1000, 59727) * 2;
  size += new_var4;
  if (changed)
  {
    size += sub_08F8F260(rate2 * 1000, 59727) * 2;
  }
  new_var3 = (u32) D_0200DA0C;
  {
    u32 s;
    u32 e;
    e = (u32) D_0200DA0C;
    s = (ch = (u32) D_0200D8EC);
    size += e - s;
    e = 0x0200DA94;
    s = new_var;
    size += e - s;
    e = (u32) D_0200DB4C;
    s = (u32) D_0200DA94;
    size += e - s;
  }
  new_var2 = cfg;
  size += 0x4C;
  size += new_var2->unk0 * 72;
  p->unk4 = size;
}
