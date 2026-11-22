void sub_0802E5E0(void);
void sub_0801B5F8(s32 *);
static inline void Send(s32 c)
{
    s32 arr[3];
    arr[0] = 2;
    arr[1] = 8;
    arr[2] = c;
    sub_0801B5F8(arr);
}
void sub_08025EBC(void)
{
    sub_0802E5E0();
    Send(0x28);
}
