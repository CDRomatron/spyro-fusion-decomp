typedef struct Sub
{
  u8 pad0;
  u8 unk1;
} Sub;
typedef struct Ent
{
  u8 unk0;
  u8 pad1[7];
  u8 unk8;
  u8 pad9[3];
  Sub *unkC;
  u8 unk10;
} Ent;
typedef struct Game4
{
  u8 pad0[0x38];
  u8 *unk38;
} Game4;
typedef struct Game8
{
  u8 pad0[0x10];
  Ent **unk10;
} Game8;
typedef struct Game
{
  u8 pad0[4];
  Game4 *unk4;
  Game8 *unk8;
} Game;
typedef struct Obj
{
  u8 unk0;
  u8 pad1[8];
  u8 unk9;
  u8 padA[3];
  s8 unkD;
  u16 unkE;
  u8 pad10[2];
  u8 unk12;
  u8 unk13;
  u8 unk14;
  u8 unk15;
  u8 unk16;
  u8 unk17;
  u16 unk18;
  u16 unk1A;
  u8 pad1C[2];
  u16 unk1E;
  u16 unk20;
  u16 unk22;
  u8 pad24[2];
  u16 unk26;
  u16 unk28;
  u16 unk2A;
  Ent *unk2C;
  u8 pad30[0x10];
  u32 unk40;
  u16 unk44;
  u8 pad46[2];
  u8 unk48;
  u8 unk49;
  u8 unk4A;
  u8 unk4B;
  u8 unk4C;
} Obj;
typedef struct Req
{
  u8 pad0[0x12];
  u8 unk12;
  u8 unk13;
} Req;
extern Game *D_0200AEBC;
extern s32 sub_0803A698(void *, void *, void *, u8);
void sub_0803A51C(Obj *);
void D_0803A2EC(Obj *);
inline static void Start(Obj *self)
{
  Game *g;
  Game8 *g8;
  Ent *e;
  u32 idx;
  u8 m = self->unk4B;
  if (m == 1)
  {
    if ((self->unk2C != NULL) && (self->unk2C->unkC->unk1 == 0xFF))
    {
      self->unkE = 0x8AD0;
      self->unk1E = 0;
      self->unk40 = 0x80000000;
      self->unk2C = NULL;
    }
    self->unk17 = 1;
  }
  else
    if (m > 1)
  {
    self->unk44 = (m - 2) << 5;
    self->unk17 = 0;
  }
  idx = self->unk4C;
  g = D_0200AEBC;
  g8 = g->unk8;
  if (idx != 0)
  {
    e = g8->unk10[idx];
    self->unk2C = e;
    self->unk28 = 0;
    self->unk2A = 0;
    self->unk9 = e->unk8;
    self->unk26 = 0;
    self->unk15 = 0;
    self->unk16 = 0;
    self->unk14 = 0xFF;
    self->unk17 = 0;
    self->unk22 = 0;
    self->unk20 = 0;
    self->unk12 = e->unk10;
    if (e->unk0 != 0)
    {
      self->unk2C = NULL;
    }
    else
      if (g->unk4->unk38 != NULL)
    {
      if (self->unkD >= 0)
        g->unk4->unk38[self->unkD * 4] = idx;
    }
  }
  if (self->unk4B > 1)
    self->unk44 += self->unk49;
  self->unk14 = self->unk48;
  self->unk18 = 0;
  self->unk1A = 0;
  self->unk4C = 0;
  self->unk49 = 0;
  self->unk4B = 0;
}

u8 sub_0803A9CC(Obj *self, Req *req)
{
  Obj *new_var;
  if (req->unk13 != 0)
  {
    self->unk2C = NULL;
  }
  if (req->unk12 != 0)
  {
    if ((self->unk4B == 1) || ((self->unk4B != 0) && (self->unk4C != 0)))
    {
      if (req->unk13 == 0)
      {
        Start(self);
      }
    }
  }
  if ((self->unk2C != NULL) && (self->unk15 == 0))
  {
    if (self->unk12 != 0)
    {
      D_0803A2EC(self);
      self->unk15 = self->unk12 - 1;
    }
  }
  else
  {
    self->unk15 = self->unk15 - 1;
  }
  sub_0803A51C(self);
  if (self->unk4A != 0)
  {
    self->unk13 = 0;
  }
  new_var = self;
  if (self->unk0 != 0)
  {
    return 0;
  }
  return sub_0803A698(new_var, req, D_0200AEBC->unk8, 1);
}

