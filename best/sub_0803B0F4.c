
typedef struct {
  u8 buf[0xA4];
  u16 wA4;
  u16 wA6;
  u16 wA8;
  u8 pad[2];
  u32 wAC;
} Work;

typedef struct {
  u8 pad[4];
  u16 limit;
  u8 pad2[2];
  u8 g;
} Glob;

void sub_0803AFB0(void *, void *, u32);

u16 sub_0803B0F4(u16 arg0, u16 *arg1, u8 arg2) {
  Work w;
  Glob *gl = *(Glob **)0x0200AEC0;
  u16 *p;
  u8 i, r4;
  u16 v;
  u32 r5;

  if (arg0 >= gl->limit) return 0x80FF;

  p = (u16 *)((u8 *)&w + 0x84) + gl->g;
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
  while (r4 < gl->g) {
    *p = arg0;
    p--;
    arg0 >>= 1;
    r4++;
  }
  *p = 0;
  p--;
  *p = 1;

  sub_0803AFB0(&w, (void *)0x0D000000, gl->g + 0x43);

  w.wA4 = 0;
  w.wA6 = *(u16 *)0x04000006;
  w.wAC = 0;
  r5 = 0;

  if (w.wA4 != 0) goto loop_11;
  if (*(u16 *)0x0D000000 & 1) goto block_22;

loop_11:
  w.wA8 = *(u16 *)0x04000006;
  if (w.wA8 == w.wA6) goto block_20;
  if (w.wA8 <= w.wA6) goto block_14;
  w.wAC += w.wA8 - w.wA6;
  goto block_15;
block_14:
  w.wAC += (w.wA8 + 0xE4) - w.wA6;
block_15:
  if (w.wAC <= 0x88) goto block_19;
  if (w.wA4 != 0) goto block_23;
  if (*(u16 *)0x0D000000 & 1) goto block_23;
  r5 = 0xC001;
  goto block_23;
block_19:
  w.wA6 = w.wA8;
block_20:
  if (w.wA4 != 0) goto loop_11;
  if (!(*(u16 *)0x0D000000 & 1)) goto loop_11;
block_22:
  w.wA4++;
  if (arg2 != 0) goto loop_11;
block_23:
  return r5;
}
