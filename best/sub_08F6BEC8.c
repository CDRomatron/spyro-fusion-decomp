extern u32 D_03000038;
extern u32 D_03000000[];
extern u32 D_020010FD;

void sub_08F6BEC8(void) {
    s32 irq = (s32)&D_03000038;
    s32 base = (s32)&D_03000000;
    s32 h = (s32)&D_020010FD;
    s32 end, a, rem, mask, prev;
    end = base - 1;
    a = base + 0x34;
    rem = (end - a) & 0xF;
    if (a <= end) goto Lskip;
    if (rem == 0) goto Lfull;
    if (rem >= 0xC) goto Lskip;
    if (rem >= 8) goto Ltwo;
    if (rem <= 3) goto Lfull;
    *(u32*)(base + 0x34) = (u32)h;
    a -= 4;
Ltwo:
    *(u32*)a = (u32)h;
    a -= 4;
Lskip:
    *(u32*)a = (u32)h;
    a -= 4;
    if (a < base) goto Ldone;
Lfull:
    *(u32*)a = (u32)h;
    *(u32*)(a - 4) = (u32)h;
    *(u32*)(a - 8) = (u32)h;
    *(u32*)(a - 12) = (u32)h;
    a -= 0x10;
    if (a >= base) goto Lfull;
Ldone:
    *(u32*)0x03007FFC = (u32)irq;
    prev = *(vu16*)0x04000200;
    mask = 0x80 << 6;
    *(vu16*)0x04000200 = (u16)(prev | mask);
    *(vu16*)0x04000208 = 1;
}
