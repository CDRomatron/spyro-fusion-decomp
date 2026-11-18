struct Tmr03001400 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
};
extern struct Tmr03001400 D_03001400;

void sub_08F8EE30(void) {
    D_03001400.unk8 = 0;
    D_03001400.unk4 = 0;
    D_03001400.unkC = 0;
}

u32 sub_08F8EE1C(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

typedef struct { s32 a0, a4, a8, aC, a10, a14; u8 pad[0x600]; s32 a618; } OEA8;
void sub_08F981A4(s32 *, s32, s32);
void sub_08F8F128(OEA8 *o, s32 a1) {
    s32 z;
    o->a8 = (a1 + (1 << o->a4) - 1) >> o->a4;
    o->a618 = 0;
    o->a10 = o->a8;
    z = 0;
    sub_08F981A4(&z, o->a14 + o->a8 * 4, ((o->aC - o->a8) & 0x1FFFFF) | 0x05000000);
}

typedef struct { s32 a; s32 b; s32 c; } S1;
typedef struct { s32 x; s32 y; } S2;
extern s64 sub_08F8F258(s32, s32);
extern void sub_08F96E70(s32, s32);
extern void sub_08F96E80(s32, s32);
void sub_08F8DFB4(S1 *o, S2 *p)
{
  s32 x = p->x - 0x7800;
  s32 y = p->y - 0x5000;
  s64 r1 = sub_08F8F258(x, o->b);
  s32 t1 = (s32) (r1 >> 8);
  s64 r2 = sub_08F8F258(y, o->c);
  s32 t2 = (s32) (r2 >> 8);
  sub_08F96E70(o->a, t1 >> 8);
  if (1)
  {
    sub_08F96E80(o->a, t2 >> 8);
  }
}
