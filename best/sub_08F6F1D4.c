u8 *sub_08F6BDA4(s32);
s32 sub_08F6F18C(u8 *, s32);
s32 sub_08F6F1B0(u8 *, s32);
s32 sub_08F73B40(void);
void sub_08F73D9C(void *, void *, s32);
void sub_08F73F98(void *, s32);
void sub_08F73FFC(void *);
void sub_08F740DC(void *, s32, s32);
extern s32 D_0200E4F0[];

void sub_08F6F1D4(u8 *o)
{
    s32 flags;
    s32 v;

    flags = *(s32 *)(sub_08F6BDA4(*(s32 *)(o + 0xC)) + 0xC);
    if (*(u8 *)(o + 0x24) == 0) {
        if (flags & 1) {
            ++**(s32 **)(o + 0x18);
            *(u8 *)(o + 0x24) = 1;
            sub_08F73D9C((void *)sub_08F73B40(), (void *)0x02010228, 0x100);
        } else {
            if (flags & 0x20) {
                *(s32 *)(*(s32 *)(o + 0x14) + *(s32 *)(o + 0xC) * 4) =
                    sub_08F6F1B0(o, *(s32 *)(*(s32 *)(o + 0x14) + *(s32 *)(o + 0xC) * 4));
                sub_08F740DC(o + 0x64, D_0200E4F0[*(s32 *)(*(s32 *)(o + 0x14) + *(s32 *)(o + 0xC) * 4)], 0);
                sub_08F73D9C((void *)sub_08F73B40(), (void *)0x02010228, 0x100);
            } else if (flags & 0x10) {
                *(s32 *)(*(s32 *)(o + 0x14) + *(s32 *)(o + 0xC) * 4) =
                    sub_08F6F18C(o, *(s32 *)(*(s32 *)(o + 0x14) + *(s32 *)(o + 0xC) * 4));
                sub_08F740DC(o + 0x64, D_0200E4F0[*(s32 *)(*(s32 *)(o + 0x14) + *(s32 *)(o + 0xC) * 4)], 0);
                sub_08F73D9C((void *)sub_08F73B40(), (void *)0x02010228, 0x100);
            }
        }
    } else if (flags & 2) {
        --**(s32 **)(o + 0x18);
        *(u8 *)(o + 0x24) = 0;
        sub_08F73D9C((void *)sub_08F73B40(), (void *)0x02010228, 0x100);
    }
    *(s32 *)(o + 0x28) = *(s32 *)(o + 0x28) + 1;
    sub_08F73FFC(o + 0x2C);
    sub_08F73FFC(o + 0x64);
    v = *(s32 *)((u8 *)0x03002368 + 0xC + *(s32 *)(o + 0xC) * 4);
    if (v != 0) sub_08F73F98(o + 0x9C, v - 1);
}
