extern void sub_0800C3EC(u32, u32, u32, u32, u32, u32);

void sub_0803178C(void)
{
    u32 base = 0x08B4A030;
    u32 base2 = base + 0x20;
    sub_0800C3EC(0x020071CC, 0x08B4A230, base2, 0x10, 0, 3);
    sub_0800C3EC(0x0200719C, 0x08B4A230, base2, 0x10, 0, 2);
    sub_0800C3EC(0x0200716C, 0x08B4A230, base, 0x10, 0, 1);
    sub_0800C3EC(0x0200713C, 0x08B50C38, base2, 0x10, 0, 5);
    sub_0800C3EC(0x0200710C, 0x08B50C38, base, 0x10, 0, 4);
}
