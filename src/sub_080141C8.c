typedef struct { u8 pad[4]; u8 *ptr; } S4;
s32 sub_08F913BC(S4 *arg0, u8 arg1, s32 arg2) {
    s32 r = 0;
    if (arg1 != 0x20 && arg2 + arg0->ptr[arg1] > 0 && arg2 <= 0xEF)
        r = 1;
    return r;
}

extern u8 *D_020069F8;
void sub_0801B668(void *);
void sub_08014F20(void);
void sub_08014208(void);
void sub_08036DBC(s32);
void sub_08009028(void);
void *sub_080141C8(u8 *o) {
    s32 z;
    *(s32 *)o = 0x02002B20;
    z = 0;
    *(s32 *)(o + 4) = z;
    *(s32 *)(o + 0xC) = z;
    *(s32 *)(o + 0x10) = z;
    D_020069F8 = o;
    sub_0801B668(o);
    *(s32 *)(o + 0x18) = z;
    sub_08014F20();
    sub_08014208();
    sub_08036DBC(0xC);
    sub_08009028();
    *(u8 *)(o + 0x20) = z;
    return o;
}
