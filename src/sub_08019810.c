struct VEntry
{
  s16 delta;
  s16 idx;
  void (*fn)(void *, s32);
};
struct VObj
{
  struct VEntry *vt;
};
struct Unk19804
{
  u8 pad[0xC];
  s32 unkC;
};
s32 getSelectedMenuButton(void *);
void sub_08019810(struct VObj *o)
{
  struct VEntry *v;
  s32 n = getSelectedMenuButton(o) - 1;
 do { if (n != getSelectedMenuButton(o)) { if (n < 0) { n += (*((struct Unk19804 **) (((u8 *) o) + 0x1C)))->unkC; } v = o->vt; v[7].fn(((u8 *) o) + v[7].delta, n); } } while (0);
}
