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
  u32 vtable;
  u8 pad0[0x1DC];
  u32 field1E0;
  u32 pos[2];
  u8 pad1[0x3C];
  s32 paramA;
  s32 paramB;
  u32 scale;
  u32 field234;
  FB flags238;
  u8 field23C;
  u8 pad2[3];
  Vec4 bounds;
  u32 field250;
  u8 field254;
  u8 field255;
  u8 field256;
  u8 pad3;
  u8 anim1[0x3C];
  u8 anim2[0x20];
} Obj;
extern void sub_08030F90(void *a, u32 b, u32 c);
extern void initSpriteAnimation(void *d, u32 s);
extern void sub_08027AF4(void *out, void *o);
extern void sub_08016214(void *p, u32 v);
extern void sub_08016234(void *p, u32 v);
extern void resetBoundedSpriteAnimations(void *o);
extern void sub_08027C54(void *o);

/**
 * Initializes a bounded sprite level object with two animations and a copied bounds rectangle,
 * then computes its initial position and enables both animations.
 */
Obj *initBoundedSpriteObject(Obj *obj, s32 paramA, s32 paramB, Vec4 *bounds)
{
  s32 pos[2];
  s32 x;
  s32 y;
  FB *flags;
  int field23COffset;
  u32 *posOut;
  sub_08030F90(obj, 1, 0x08289FEC);
  obj->vtable = 0x02004C70;
  obj->paramA = paramA;
  obj->paramB = paramB;
  obj->scale = 0x1000;
  obj->field234 = 0;
  obj->bounds = *bounds;
  obj->field250 = 0;
  obj->field254 = 0;
  field23COffset = 0x23C;
  obj->field255 = 1;
  obj->field256 = 0;
  initSpriteAnimation(&obj->anim1, 0x08289E24);
  initSpriteAnimation(&obj->anim2, 0x08289F44);
  flags = &obj->flags238;
  flags->b0 = 1;
  flags->b1 = 0;
  *((u16 *) (((u8 *) obj) + 0x23A)) &= 0xF;
  ((F4 *) (((u8 *) obj) + field23COffset))->lo = 0;
  flags->b2 = 0;
  flags->b3 = 0;
  ((FW *) (((u8 *) obj) + 0x238))->mid = 0;
  posOut = &obj->pos[0];
  sub_08027AF4(pos, obj);
  x = pos[0];
  y = pos[1];
  posOut[0] = x;
  posOut[1] = y;
  obj->field1E0 = 0;
  sub_08016214(&obj->anim1, 2);
  sub_08016214(&obj->anim2, 2);
  sub_08016234(&obj->anim2, 1);
  resetBoundedSpriteAnimations(obj);
  sub_08027C54(obj);
  return obj;
}
