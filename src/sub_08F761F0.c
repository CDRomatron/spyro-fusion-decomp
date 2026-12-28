extern u8 D_0200D6CC[];
extern u8 D_0200D7EC[];
extern u8 D_0200D800[];
extern u8 D_0200D874[];
extern u8 D_0200D92C[];
struct RateEnt { u16 rate; u16 pad; };
extern struct RateEnt D_02020544[13];
struct SndCfg { u8 unk0; u8 pad1[0x17]; u16 unk18; u16 unk1A; u8 unk1C; };
extern struct SndCfg D_02020578;
struct SndParams {
  u32 unk0; u32 unk4; u16 unk8; u16 unkA; u16 unkC; u16 unkE; u16 unk10;
  u8 pad12[0x1A]; void *unk2C; struct SndCfg *unk30;
};
u32 sub_08F6D434(u32, u32);
inline static u32 FindRate(u32 rate)
{
  u32 i;
  for (i = 0; i <= 12; i++)
    if (D_02020544[i].rate >= rate)
      return i;
  return 12;
}

void sub_08F761F0(struct SndParams *p)
{
  u32 size = 0;
  s32 changed = 0;
  u32 rate = 0, rate2 = 0, a = 0, b = 0;
  struct SndCfg *cfg;

  if (p->unk30 == NULL)
    p->unk30 = &D_02020578;
  if (p->unk8 == 0xFFFF) {
    rate = p->unk30->unk18;
    cfg = p->unk30;
  } else {
    rate = p->unk8;
    cfg = p->unk30;
  }
  rate = D_02020544[FindRate(rate)].rate;
  if (p->unkA == 0xFFFF) {
    u32 t = cfg->unk1A;
    rate2 = rate;
    if (t != 0)
      rate2 = t;
  } else
    rate2 = p->unkA;
  rate2 = D_02020544[FindRate(rate2)].rate;
  if (cfg == &D_02020578)
    rate = rate2;
  if (rate2 != rate)
    changed = 1;
  if (p->unk10 == 0xFFFF)
    a = cfg->unk1C;
  else
    a = p->unk10;
  if (p->unk2C == NULL) {
    a = 0;
    p->unk10 = 0;
  }
  size += 0x8C;
  size += (a + 4) & ~3;
  size += a * 80;
  if (p->unkE & 0x40)
    size += 0x7A4;
  size += 8;
  if (changed)
    size += 8;
  size += (sub_08F6D434((rate2 < rate ? rate : rate2) * 1000, 59727) + 4) * 2;
  size += sub_08F6D434(rate * 1000, 59727) * 2;
  if (changed)
    size += sub_08F6D434(rate2 * 1000, 59727) * 2;
  b = (u32)D_0200D7EC;
  a = (u32)D_0200D6CC;
  size += b - a;
  b = 0x0200D874;
  a = (u32)D_0200D800;
  size += b - a;
  b = (u32)D_0200D92C;
  a = (u32)D_0200D874;
  size += b - a;
  size += 0x4C;
  b = cfg->unk0;
  size += b * 72;
  p->unk4 = size;
}
