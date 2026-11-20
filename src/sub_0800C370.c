struct Dst { u8 *p0; u8 *p4; s32 x8; s32 xC; s32 x10; s32 x14; u8 *x18; s32 x1C; s32 x20;
  u32 g0:14; u32 g1:2; u32 g2:14; u32 g3:2; s16 x28; };
void sub_0800C370(struct Dst *d, u8 *s) {
    u32 w;
    d->x18 = s + 0x208;
    *(s32 *)&((u8 *)d)[0x24] = 0;
    d->x28 = 0;
    w = *(u32 *)(s + 4);
    d->g1 = (w & 0xC000) >> 14;
    d->g3 = w >> 30;
    d->x8 = s[2];
    d->x10 = s[0];
    d->xC = s[0] >> 5;
    d->x14 = d->xC * s[1];
    d->p0 = s + 8;
    d->p4 = s + 0x108;
}
