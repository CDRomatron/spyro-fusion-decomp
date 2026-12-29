void setInterruptHandler(s32, s32);
void sub_0803B354(void);
s32 sinFixed30(s32);
s32 cosFixed30(void);
s32 _0803B408(s32, s32, s32, s32);
void sub_0803691C(void);
void waitForVBlank(void);
s32 tanFixed30(s32 arg0);
void sub_08F8ED24(void)
{
  vu16 *p = (vu16 *) 0x04000134;
  *p = 0x8000;
  ((vu16 *) 0x04000134)[-6] = 0;
}

