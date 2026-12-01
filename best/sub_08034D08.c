extern s32 D_02009FE0;
extern s32 D_02009FE4;
extern s32 D_02009FE8;
extern s32 D_02009FEC;
void sub_08034C04(void);
void sub_08034C88(void);
void sub_080368EC(void);
void sub_08034B80(void);
inline static int Bad(s32 v)
{
  s32 t = v ^ 0x40;
  return ((-t) | t) < 0;
}

void sub_08034D08(s32 a)
{
  s32 mask = 0x40;
  D_02009FE8 = mask;
  D_02009FEC = a;
  D_02009FE0 = 2;
  if (Bad(D_02009FE4 ^ mask))
  {
    do
    {
      sub_08034C04();
      sub_08034C88();
      sub_080368EC();
      sub_08034B80();
    }
    while (mask = Bad(D_02009FE4 ^ D_02009FE8));
  }
}

