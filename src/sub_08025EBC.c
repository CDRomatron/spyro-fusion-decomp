void sub_0802E5E0(void);
void sendGameMessage(s32 *);
void sub_08025EBC(void)
{
    s32 c;
    s32 arr[3];
    sub_0802E5E0();
    c = 0x28;
    arr[0] = 2;
    do { arr[1] = 8; arr[2] = c; sendGameMessage(arr); } while (0);
}
