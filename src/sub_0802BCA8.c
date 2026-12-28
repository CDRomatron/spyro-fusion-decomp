typedef struct 
{
  s32 x;
  s32 y;
} Vec2i;
typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
typedef struct 
{
  void *vt;
  u8 pad4[0x288];
  u8 f28C[0x128];
  u8 f3B4[0x28];
  s32 f3DC;
} O2BCA8;
extern u8 D_020052F8[];
extern u8 D_0200716C[];
extern s32 D_0805DE34;
extern Vec2i D_0805F1AC;
extern Vec2i D_0805F1B4;
extern s32 *D_080D265C;
void sub_0802C7B8(void *, s32, s32, s32, Byte1, Byte1, s32);
void *sub_08036DBC(s32);
void *sub_080162D8(void *, s32);
s32 sub_08032E98(s32 **);
void *sub_0802D26C(void *, s32, Vec2i *, void *);
void sub_0802B460(void *, void *, Vec2i *);
void *sub_0802BCA8(O2BCA8 *o, s32 a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5, s32 a6)
{
  u8 b4 = (&a4)->b;
  u8 b5 = a5.b;
  sub_0802C7B8(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5}, a6);
  o->vt = D_020052F8;
  sub_0802D26C(o->f28C, sub_08032E98(&D_080D265C), &D_0805F1B4, D_0200716C);
  sub_0802B460(o->f3B4, sub_080162D8(sub_08036DBC(0x3C), D_0805DE34), &D_0805F1AC);
  o->f3DC = 0;
  return o;
}

