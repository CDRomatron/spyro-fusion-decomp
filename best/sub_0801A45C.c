typedef struct 
{
  s16 d;
  s16 idx;
  s32 fn;
} VE_;
void sub_0800027C(u8 *, s32, s32);
void *sub_08000278(void *, s32);
void sub_08014824(s32, s32);
s32 sub_08014F20(void);
s32 sub_0801829C(void);
void sub_080182B4(void);
void sub_080182BC(void);
s32 sub_0801840C(s32);
void *sub_080192B8(s32, s32);
s32 sub_0801A5C4(u8 *);
void sub_0801A5E4(u8 *);
void sub_0801B5F8(s32);
void sub_08034D60(s32);
void sub_08034DB8(s32);
s32 sub_0803658C(void);
s32 sub_08036DBC(s32);
s32 sub_08017C2C(void);
void sub_0801A45C(u8 *o)
{
  s32 r4;
  s32 v;
  u8 *new_var;
  u8 *p;
  u8 *new_var2;
  u8 *q;
  switch (*((s32 *) (o + 4)))
  {
    new_var2 = o + 0x10;
    case 0:
      sub_080182BC();
      *((s32 *) (o + 0x14)) = (s32) sub_080192B8((s32) sub_08036DBC(0x38), *((s32 *) (o + 8)));
      *((s32 *) (o + 4)) = 1;
      break;

    case 1:
      sub_08017C2C();
      if (((u8) sub_0801829C()) != 0)
    {
      r4 = sub_0803658C();
      if (r4 == 2)
      {
        p = *((u8 **) (o + 0x14));
        if (p != NULL)
        {
          q = *((u8 **) p);
          sub_0800027C(p + (*((s16 *) (q + 8))), 3, *((s32 *) (q + 0xC)));
        }
        *((s32 *) (o + 0x14)) = 0;
        sub_0801A5E4(o);
        *((s32 *) (o + 4)) = r4;
        break;
      }
    }
      if ((((u8) sub_0801829C()) != 0) && (sub_0803658C() != 2))
    {
      if ((*((u8 *) (o + 0x38))) == 0)
      {
        sub_0801B5F8(*((s32 *) (o + 0x34)));
      }
      break;
    }
      p = *((u8 **) (o + 0x14));
      q = *((u8 **) p);
      sub_08000278(p + (*((s16 *) (q + 0x10))), *((s32 *) (q + 0x14)));
      break;

    case 2:
      if (sub_0803658C() != 2)
    {
      sub_08014824(sub_08014F20(), 0);
      sub_080182B4();
      if ((*((u8 *) (o + 0x38))) == 0)
      {
        sub_0801B5F8(*((s32 *) (o + 0x34)));
      }
      *((s32 *) (o + 4)) = 3;
      break;
    }
      if (((u8) sub_08017C2C()) != 0)
    {
      if ((*((u8 *) (o + 0x39))) != 0)
      {
        p = *((u8 **) (o + 0x18));
        q = *((u8 **) p);
        sub_08000278(p + (*((s16 *) (q + 0x10))), *((s32 *) (q + 0x14)));
      }
      else
      {
        sub_08034D60(8);
        p = *((u8 **) (o + 0x14));
        if (p != NULL)
        {
          q = *((u8 **) p);
          sub_0800027C(p + (*((s16 *) (q + 8))), 3, *((s32 *) (q + 0xC)));
        }
        ;
        sub_08014824(sub_08014F20(), sub_0801A5C4(o));
        p = (u8 *) sub_08000278(new_var2, *((s32 *) (o + 0xC)));
        *((u8 **) (o + 0x18)) = p;
        q = *((u8 **) p);
        new_var = p + (*((s16 *) (q + 0x30)));
        sub_0800027C(new_var, 0, *((s32 *) (q + 0x34)));
        q = o + 0x1C;
        *((s32 *) (o + 0x24)) = sub_0801840C(0);
        sub_0801B5F8((s32) q);
        q += 0xC;
        *((s32 *) (o + 0x30)) = sub_0801840C(1);
        sub_0801B5F8((s32) q);
        *((u8 *) (o + 0x39)) = 1;
        sub_08034DB8(8);
      }
    }
      break;

    default:
      break;

  }

}

