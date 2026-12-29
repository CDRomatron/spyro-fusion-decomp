extern u8 D_080E8AC8[]; extern u8 D_082EFF60[];
void sub_0801D438(void *, s32); extern void applyObjectStateById(u8 *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, u8); void playSpriteAnimation(s32, void *, s32);
void *getSoundPlayer(void); void playSound(void *, void *, s32);
void sub_08020824(u8 *o) {
  u8 t;
  sub_0801D438(o, 0xC);
  playSpriteAnimation(*(s32 *)(*(u8 **)(o + 0x258) + 0x1C0), D_082EFF60, 0);
  applyObjectStateById(o, 0xC, 0);
  t = *(u8 *)(o + 0x290);
  sub_0801D3C8(o, 0xC, t ^ 1);
  *(s32 *)(o + 0x1E4) = 0xA;
  playSound(getSoundPlayer(), D_080E8AC8, 0x100);
}
