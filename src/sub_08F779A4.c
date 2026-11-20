s32 sub_08F78804(s64, s64);
typedef struct 
{
  u8 b0;
  u8 b1;
  u8 b2;
  u8 b3;
  u8 b4;
  u8 b5;
  u8 b6;
  u8 b7;
  u8 pad8[4];
  s8 bC;
  u8 padD;
  u16 xE;
  u8 pad10[4];
  u8 b14;
  u8 pad15[0xB];
  u16 x20;
  u16 x22;
  u16 x24;
  u8 pad26[6];
  s32 x2C;
  u8 pad30[8];
  s32 x38;
  u8 pad3C[4];
  s32 x40;
} Obj;
void sub_08F779A4(Obj *obj)
{
  int new_var2;
  Obj *new_var;
  u8 *p;
  new_var = obj;
  new_var->x38 = 0;
  new_var->b4 = 0;
  obj->x2C = 0;
  new_var->xE = 0x8AD0;
  new_var->b5 = 1;
  new_var2 = 0;
  obj->b14 = 0xFF;
  obj->bC = -1;
  new_var->b0 = 0;
  obj->b6 = 0;
  new_var->b3 = new_var2;
  new_var->b2 = new_var2;
  obj->x24 = new_var2;
  obj->x22 = new_var2;
  new_var->x20 = new_var2;
  new_var->x40 = 0x80000000;
  new_var->b1 = new_var2;
  p = *((u8 **) 0x030031B4);
  if ((*((s32 *) (p + 0x40))) == new_var2)
  {
    s64 m = *((u16 *) ((*((u8 **) (p + 0x2C))) + 2));
    *((s32 *) (p + 0x40)) = sub_08F78804(0x100000000LL, m);
  }
}

