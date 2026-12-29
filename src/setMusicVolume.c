void sub_08038588(s32);
typedef struct 
{
  s32 kind;
  s32 pad4;
  s32 pad8;
  s32 c;
  s32 a10;
  s32 a14;
  s32 a18;
  u8 pad1C[0x58 - 0x1C];
  u8 b58;
  u8 b59;
  u8 b5A;
  u8 b5B;
} Obj29A;
void sub_08029A40(Obj29A *o, s32 v);
void sub_08029A54(Obj29A *o);
void sub_08029A68(Obj29A *o, s32 v);
void setMusicVolume(Obj29A *o, s32 v)
{
  s32 new_var2[2];
  o->a14 = v;
  o->a10 = v;
  new_var2[0] = 0;
  if (o->kind == 1)
  {
    new_var2[1] = 1;
    new_var2[0] = new_var2[1];
  }
  if (new_var2[0])
  {
    sub_08038588(-1);
  }
}

