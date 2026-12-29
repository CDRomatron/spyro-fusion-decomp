void sub_080289B4(void);
void sendGameMessage(s32 *);
void sub_08025EF0(void)
{
  s32 c;
  s32 arr[3];
  sub_080289B4();
  c = 0x1E;
  arr[0] = 2;
 do { arr[1] = 8; arr[2] = c; sendGameMessage(arr); } while (0);
}
