typedef struct { u8 pad[4]; u16 limit; u8 pad2[2]; u8 g; } Glob;
void sub_0803AFB0(void *, void *, u32);
#define GL (*(Glob **)0x0200AEC0)
#define W16(off) (*(volatile u16 *)(w + (off)))
#define W32(off) (*(volatile u32 *)(w + (off)))

u16 sub_0803B0F4(u16 arg0, u16 *arg1, u8 arg2) {
  u8 w[0xB0];
  u8 i, r4;
  u16 v, r5;

  if (arg0 >= GL->limit) return 0x80FF;

  {
    u16 *p = (u16 *)(w + 0x84) + GL->g;
    *p = 0;
    p--;
    r4 = 0;
    do {
      v = *arg1++;
      i = 0;
      do {
        *p = v;
        p--;
        v >>= 1;
        i++;
      } while (i <= 15);
      r4++;
    } while (r4 <= 3);
    r4 = 0;
    while (r4 < GL->g) {
      *p = arg0;
      p--;
      arg0 >>= 1;
      r4++;
    }
    *p = 0;
    p--;
    *p = 1;
  }

  sub_0803AFB0(w, (void *)0x0D000000, GL->g + 0x43);

  r5 = 0;
  W16(0xA4) = 0;
  W16(0xA6) = *(u16 *)0x04000006;
  W32(0xAC) = 0;

  if (W16(0xA4) != 0) goto loop_11;
  if (*(u16 *)0x0D000000 & 1) goto block_22;

loop_11:
  W16(0xA8) = *(u16 *)0x04000006;
  if (W16(0xA8) == W16(0xA6)) goto block_20;
  if (W16(0xA8) <= W16(0xA6)) goto block_14;
  W32(0xAC) += W16(0xA8) - W16(0xA6);
  goto block_15;
block_14:
  W32(0xAC) += (u16)(W16(0xA8) + 0xE4 - W16(0xA6));
block_15:
  if (W32(0xAC) <= 0x88) goto block_19;
  if (W16(0xA4) != 0) goto block_23;
  if (*(u16 *)0x0D000000 & 1) goto block_23;
  r5 = 0xC001;
  goto block_23;
block_19:
  W16(0xA6) = W16(0xA8);
block_20:
  if (W16(0xA4) != 0) goto loop_11;
  if (!(*(u16 *)0x0D000000 & 1)) goto loop_11;
block_22:
  W16(0xA4) = W16(0xA4) + 1;
  if (arg2 != 0) goto loop_11;
block_23:
  return r5;
}
