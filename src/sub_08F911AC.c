/* identical to sub_08F6F814 (matched), with its names changed by decompdecomp */
s32 sub_08F911AC(u8 *o, u8 *s)
{
  s32 r = 0;
 do { if ((*s) != 0) { u8 *table = *((u8 **) (o + 4)); do { r += table[*s]; s++; } while ((*s) != 0); } return r; } while (0);
}

struct VtEntry
{
  s16 delta;
  s16 idx;
  void (*fn)(void *, s32);
};
struct VObj
{
  struct VtEntry *vt;
};
struct State
{
  s32 f0;
  s32 next;
  s32 f8;
  s32 fC;
  struct VObj *obj;
};
s32 sub_0801A5BC(s32);
void sub_0803654C(void);
void sub_08012ED8(void *);
void sub_08013E40(struct State *s);
extern u8 D_02006C04[];
extern u8 D_080D7BAC[];
extern u8 D_080D7C4C[];
void sub_08017A94(u8 *);
s32 sub_08036DBC(s32);
struct VObj *sub_080192B8(s32, u8 *);
void sub_08013D84(struct State *s);
void sub_08013D40(struct State *s);
