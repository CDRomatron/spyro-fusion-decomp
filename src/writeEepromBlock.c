typedef struct { u8 pad[4]; u16 limit; u8 pad2[2]; u8 g; } Glob;
extern void sub_0803AFB0(void *, void *, u16);
#define GL (*(Glob **)0x0200AEC0)
#define EEP (*(volatile u16 *)0x0D000000)
#define VCOUNT (*(volatile u16 *)0x04000006)

/**
 * Writes one 64-bit EEPROM block at the given address from arg1. Builds the bit-serial request
 * buffer, sends it to EEPROM, then waits for the write to complete or time out.
 */
u16 writeEepromBlock(u16 address, u16 *dataWords, u8 sync) {
  u16 buf[0x52]; volatile u16 done; volatile u16 start; volatile u16 now;
  volatile u32 elapsed; u16 *p; u8 i, j; u16 data, ret;
  if (address >= GL->limit) return 0x80FF;
  { s32 off = GL->g << 1; s32 base = (s32)buf; p = (u16 *)(off + base) + 0x42; }
  *p-- = 0;
  for (i = 0; i <= 3; i++) { data = *dataWords++; for (j = 0; j <= 15; j++) { *p-- = data; data >>= 1; } }
  for (i = 0; i < GL->g; i++) { *p-- = address; address >>= 1; }
  *p-- = 0; *p = 1;
  sub_0803AFB0(buf, (void *)0x0D000000, GL->g + 0x43);
  ret = 0; done = 0; start = VCOUNT; elapsed = 0;
  for (;;) {
    if (done == 0 && (EEP & 1)) {
      done++;
      if (!sync) break;
    }
    now = VCOUNT;
    if (now != start) {
      if (now > start) elapsed += now - start;
      else { volatile u32 *e = &elapsed; s32 d = now + 0xE4; *e += d - start; }
      if (elapsed > 0x88) { if (done == 0 && !(EEP & 1)) ret = 0xC001; return ret; }
      start = now;
    }
  }
  return ret;
}
