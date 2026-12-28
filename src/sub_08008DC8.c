void sub_0802E608(void);
s32 sub_08032E98(s32);
void sub_0802D26C(u8 *, s32, s32, s32);
s32 sub_08036DBC(s32);
s32 sub_080162D8(s32, s32);
void sub_0802B460(u8 *, s32, s32);

s32 sub_08008DC8(u8 *o, s32 arg1)
{
    sub_0802E608();
    *(u32 *)(o + 0x00) = 0x02001FF0;
    sub_0802D26C(o + 0x40, sub_08032E98(0x080D265C), 0x0803CB64, 0x0200716C);
    sub_0802B460(o + 0x168, sub_080162D8(sub_08036DBC(0x3C), *(u32 *)0x0805DE34), 0x0803CB5C);
    *(u32 *)(o + 0x190) = 0;
    *(u32 *)(o + 0x194) = 0;
    return o;
}
