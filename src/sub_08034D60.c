extern s32 D_02009FE0;
extern s32 D_02009FE4;
extern s32 D_02009FE8;
extern s32 D_02009FEC;
void sub_08034C04(void);
void sub_08034C88(void);
void waitForVBlank(void);
void sub_08034B80(void);

static inline s32 Busy(void) { return D_02009FE4 != D_02009FE8; }

void sub_08034D60(s32 a)
{
  D_02009FE8 = 0x40;
  D_02009FEC = a;
  D_02009FE0 = 1;
  while (Busy())
  {
    sub_08034C04();
    sub_08034C88();
    waitForVBlank();
    sub_08034B80();
  }
}
