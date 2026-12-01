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

void sub_08034D60(s32 a)
{
  s32 mask = 0x40;
  D_02009FE8 = mask;
  D_02009FEC = a;
  D_02009FE0 = 1;
  if (Bad(D_02009FE4 ^ mask))
  {
    do
    {
      sub_08034C04();
      sub_08034C88();
      sub_080368EC();
      sub_08034B80();
    }
    while (Bad(mask = D_02009FE4 ^ D_02009FE8));
  }
}

