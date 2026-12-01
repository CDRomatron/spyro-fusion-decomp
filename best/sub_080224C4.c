extern s32 sub_08005EDC(s32, s32);
static inline s32 Get(s32 *p) { return *p; }
void sub_080224C4(void *arg0) {
  s32 off;
  s32 *q;
  s32 v;
  if ((Get((s32 *)(((s8 *)arg0) + 0x1DC)) != 5) && ((Get((s32 *)(((s8 *)arg0) + 0x17C)) >> 8) <= 0x4F)) {
    q = &off;
    off = 0x17C;
    v = sub_08005EDC(0x02006924, 0x1E);
    v = (v << 9) + Get((s32 *)(((s8 *)arg0) + (*q)));
    *((s32 *)(((s8 *)arg0) + off)) = (s32)arg0;
    if ((v >> 8) > 0x50) *((s32 *)(((s8 *)arg0) + 0x17C)) = 0x5000;
  }
}
