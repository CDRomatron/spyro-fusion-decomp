typedef struct 
{
  u8 pad[0x10];
  s32 arr[8];
  s32 count;
} G;
extern G D_030016D8;
void sub_08F6D074(s32 x);
void sub_08F6DBD8(void *p);
typedef struct 
{
  s32 a;
  s32 b;
} AB;
AB *getObjectVelocity(s32);
u16 sub_08F6D428(s32);
void sub_08F6DBE4(s32, s32);
void sub_08F6DC70(s32 o, s32 lim)
{
  AB *p1 = getObjectVelocity(o);
  AB *p2 = getObjectVelocity(o);
  AB *p3 = getObjectVelocity(o);
  s32 new_var;
  AB *p4 = getObjectVelocity(o);
  u16 v = sub_08F6D428((p1->a * p2->a) + (p3->b * p4->b));
  new_var = lim;
  if (v > new_var)
  {
    sub_08F6DBE4(o, lim);
  }
}

extern u32 D_0300068C[];
void playMpSpriteAnimation(void *, s32, s32);
void sub_08F6DCC4(u8 *o, s32 i);
