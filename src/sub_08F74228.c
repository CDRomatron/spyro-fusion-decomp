void sub_08F78DB8(void);
void sub_08F76140(void *);
extern u8 D_03000EAC[];

void *sub_08F74248(void *arg0, s32 arg1, void *arg2) {
    s32 r0, r1;
    sub_08F78DB8();
    *(u32 *)arg0 = 0x03000EEC;
    r0 = *(s32 *)arg2;
    r1 = *(s32 *)((u8 *)arg2 + 4);
    *(s32 *)((u8 *)arg0 + 4) = r0;
    *(s32 *)((u8 *)arg0 + 8) = r1;
    {
        u32 *d = (u32 *)0x030015C4;
        r1 = d[0];
        *(s32 *)((u8 *)arg0 + 0xC) = r1;
        r0 = d[1];
        *(s32 *)((u8 *)arg0 + 0x10) = r0;
        *(s32 *)((u8 *)arg0 + 0x14) = r1;
        *(s32 *)((u8 *)arg0 + 0x18) = r0;
    }
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    *(s32 *)((u8 *)arg0 + 0x20) = arg1;
    *(u8 *)((u8 *)arg0 + 0x24) = 0;
    return arg0;
}

void sub_08F7422C(u8 *o, s32 f) {
    *(void **)(o + 0x2C) = D_03000EAC;
    if (f & 1) sub_08F76140(o);
}

s32 sub_08F74228(u8 *p) { return *(s32 *)(p + 8); }
s32 sub_08F74204(u8 *p) { return *(s32 *)(p + 0x20); }
