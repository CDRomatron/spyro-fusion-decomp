/* identical to sub_0803A51C (matched), with its names changed by decompdecomp */
typedef struct TE
{
  s32 w0;
  s32 w4;
  s32 w8;
  u16 h0C;
  u16 h0E;
  u32 pad14;
  u32 pad18;
} TE;
typedef struct Track
{
  u8 pad0[9];
  u8 unk9;
  u8 unkA;
  u8 padB;
  void *unkC;
  u8 pad10[0x10];
  TE ent[1];
} Track;
typedef struct Obj2
{
  u8 pad0[4];
  u8 unk4;
  u8 pad5;
  u8 unk6;
  u8 unk7;
  u8 unk8;
  u8 unk9;
  u8 unkA;
  u8 unkB;
  u8 padC[2];
  u16 unkE;
  s16 unk10;
  u8 pad12[2];
  u8 unk14;
  u8 pad15[3];
  s16 unk18;
  u16 unk1A;
  s16 unk1C;
  u16 unk1E;
  s16 unk20;
  s16 unk22;
  u8 pad24[4];
  u16 unk28;
  u16 unk2A;
  Track *unk2C;
  u8 pad30[8];
  s32 unk38;
  s32 unk3C;
  u8 pad40[4];
  u16 unk44;
} Obj2;
extern u8 sub_08F99E8C(Obj2 *, void *, void *);
extern const s8 D_02025FB4[];
void sub_08F99F50(Obj2 *self)
{
  s32 v;
  s32 old;
  if (self->unk2C != NULL)
  {
    self->unkA = sub_08F99E8C(self, self->unk2C->unkC, &self->unk28);
    if (self->unk2C->unk9 != 0)
    {
      if (((s8) self->unk9) <= 0)
      {
        self->unk2A = (self->unk2A + self->unk2C->unkA) & 0x3F;
      }
      else
      {
        self->unk9 = self->unk9 - 1;
      }
      {
        s32 tv = D_02025FB4[self->unk2A];
        self->unk10 = (self->unk2C->unk9 * tv) >> 8;
      }
    }
    else
    {
      self->unk10 = 0;
    }
    if (self->unk6 != 0)
    {
      self->unk8 = self->unk8 - 1;
      if (((s8) self->unk8) <= 0)
      {
        Track *tr;
        old = self->unk3C;
        tr = self->unk2C;
        self->unk8 = tr->ent[self->unk4].h0E;
        if (((s8) self->unk7) > 0)
        {
          s32 nn = old + tr->ent[self->unk4].h0C;
          self->unk3C = nn;
          if ((nn + tr->ent[self->unk4].w8) > tr->ent[self->unk4].w4)
          {
            self->unk3C = nn - (tr->ent[self->unk4].h0C * 2);
            self->unk7 = 0xFF | self->unk7;
          }
        }
        else
        {
          s32 nn = old - tr->ent[self->unk4].h0C;
          self->unk3C = nn;
          if (nn < tr->ent[self->unk4].w0)
          {
            self->unk3C = nn + (tr->ent[self->unk4].h0C * 2);
            self->unk7 = 1;
          }
        }
        self->unk38 = (self->unk38 - (old << 11)) + (self->unk3C << 11);
      }
    }
  }
  v = self->unk18 + self->unk14;
  if (v > 0xFF)
  {
    v = 0xFF;
  }
  if (v < 0)
  {
    v = 0;
  }
  self->unk14 = v;
  v = self->unk1C + self->unkB;
  if (v > 0xFF)
  {
    v = 0xFF;
  }
  if (v < 0)
  {
    v = 0;
  }
  self->unkB = v;
  self->unk44 += self->unk1A;
  self->unkE += self->unk1E;
  if (((s16) self->unk22) != 0)
  {
    s32 sg = (self->unk20 - ((s16) self->unk44)) & 0x80000000;
    s32 f44v = self->unk44;
    self->unk44 = (s16) (self->unk22 + ((s16) f44v));
    if (sg != ((self->unk20 - ((s16) (*self).unk44)) & 0x80000000))
    {
      self->unk22 = 0;
      self->unk44 = self->unk20;
      self->unk20 = 0;
    }
  }
}
