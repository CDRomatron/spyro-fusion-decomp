typedef struct 
{
  u32 x;
  u32 y;
  u32 z;
  u32 w;
} Vec4;
typedef struct 
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 rest : 4;
} FB;
typedef struct 
{
  u32 lo : 4;
  u32 mid : 16;
  u32 hi : 12;
} FW;
typedef struct 
{
  u8 lo : 4;
  u8 hi : 4;
} F4;
typedef struct 
{
  u32 f0;
  u8 pad0[0x1DC];
  u32 f1E0;
  u32 f1E4[2];
  u8 pad1[0x3C];
  s32 f228;
  s32 f22C;
  u32 f230;
  u32 f234;
  FB f238;
  u8 f23C;
  u8 pad2[3];
  Vec4 f240;
  u32 f250;
  u8 f254;
  u8 f255;
  u8 f256;
  u8 pad3;
  u8 f258[0x3C];
  u8 f294[0x20];
} Obj;
extern void sub_08030F90(void *a, u32 b, u32 c);
extern void sub_080162D8(void *d, u32 s);
extern void sub_08027AF4(void *out, void *o);
extern void sub_08016214(void *p, u32 v);
extern void sub_08016234(void *p, u32 v);
extern void sub_08026F20(void *o);
extern void sub_08027C54(void *o);
Obj *sub_08026DE8(Obj *o, s32 a1, s32 a2, Vec4 *a3)
{
  s32 sp[2];
  s32 s0;
  s32 s1;
  FB *fb;
  int new_var;
  u32 *p14;
  sub_08030F90(o, 1, 0x08289FEC);
  o->f0 = 0x02004C70;
  o->f228 = a1;
  o->f22C = a2;
  o->f230 = 0x1000;
  o->f234 = 0;
  o->f240 = *a3;
  o->f250 = 0;
  o->f254 = 0;
  new_var = 0x23C;
  o->f255 = 1;
  o->f256 = 0;
  sub_080162D8(&o->f258, 0x08289E24);
  sub_080162D8(&o->f294, 0x08289F44);
  fb = &o->f238;
  fb->b0 = 1;
  fb->b1 = 0;
  *((u16 *) (((u8 *) o) + 0x23A)) &= 0xF;
  ((F4 *) (((u8 *) o) + new_var))->lo = 0;
  fb->b2 = 0;
  fb->b3 = 0;
  ((FW *) (((u8 *) o) + 0x238))->mid = 0;
  p14 = &o->f1E4[0];
  sub_08027AF4(sp, o);
  s0 = sp[0];
  s1 = sp[1];
  p14[0] = s0;
  p14[1] = s1;
  o->f1E0 = 0;
  sub_08016214(&o->f258, 2);
  sub_08016214(&o->f294, 2);
  sub_08016234(&o->f294, 1);
  sub_08026F20(o);
  sub_08027C54(o);
  return o;
}

