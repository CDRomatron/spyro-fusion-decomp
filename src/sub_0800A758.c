s32 sub_08031578(s32);
void sub_0803BC14(void *, void *, s32);
void sub_0803BCFC(void *, s32, s32);
void sub_0800DBAC(void *);
void sub_0801B5F8(void *);
s32 sub_08036540(void);
typedef struct { s32 x; s32 y; s32 z; } Info12;
void sub_0800A758(u8 *arg0)
{
  Info12 new_var[4];
  Info12 *p;
  if (((arg0[0x15C] << 0x1F) == 0) && ((sub_08036540() << 0x18) == 0))
  {
    if (arg0[0x1C0] != 0)
    {
      p = &new_var[2];
      sub_0803BCFC(p, 0, 0xC);
      new_var[2].y = 4;
      new_var[2].z = sub_08031578(*((s32 *) (arg0 + 0x164)));
      sub_0803BC14(&new_var[1], p, 0xC);
      sub_0803BC14(&new_var[0], &new_var[1], 0xC);
      sub_0801B5F8(&new_var[0]);
    }
    else
    {
      p = &new_var[2];
      sub_0803BCFC(&new_var[3], 0, 0xC);
      new_var[3].y = 5;
      new_var[3].z = sub_08031578(*((s32 *) (arg0 + 0x164)));
      sub_0803BC14(&new_var[0], &new_var[3], 0xC);
      sub_0803BC14(p, &new_var[0], 0xC);
      sub_0801B5F8(p);
    }
    sub_0800DBAC(arg0);
  }
}
