typedef struct { s32 w[9]; } Blk36;
s32 sub_08014F20(void);
void *sub_08014CCC(s32, s32, s32);
s32 sub_08014C50(s32, s32, s32);
s32 sub_08014E0C(void);
s32 sub_080162D8(s32, s32);
s32 sub_0802B460(s32, s32, s32);
s32 sub_08032E98(s32);
void sub_08036D90(void *, s32, ...);
void *sub_08036DBC(s32);
s32 sub_0802D210(s32, s32, s32, s32, s32);
s32 sub_0802D26C(s32, void *, s32, s32);

void sub_08015944(u8 *o) {
    Blk36 t;
    void *p;
    u8 sp28[0x40];
    s32 r4;

    p = sub_08014CCC(sub_08014F20(), *(s32 *)(o + 0x5C), *(s32 *)(o + 0x60));
    t = *(Blk36 *)p;
    r4 = (s32)sub_08036DBC(0x128);
    *(s32 *)(o + 0x38) = sub_0802D210(r4, sub_08032E98(t.w[0]), 0x0805DDFC, 0x0200716C, 0x0805DDD4);
    r4 = (s32)sub_08036DBC(0x28);
    *(s32 *)(o + 0x2C) = sub_0802B460(r4, sub_080162D8((s32)sub_08036DBC(0x3C), 0x08263088), 0x0805DDF4);
    r4 = sub_08014F20();
    sub_08014F20();
    if ((sub_08014C50(r4, sub_08014E0C(), *(s32 *)(o + 0x60)) << 0x18) == 0 || t.w[2] == 0xE) {
        if (*(s32 *)(o + 0x64) != 0) {
            sub_08036D90(sp28, 0x0805DDD8, *(s32 *)(o + 0x64));
            *(s32 *)(o + 0x34) = sub_0802D26C((s32)sub_08036DBC(0x128), sp28, 0x0805DE0C, 0x0200716C);
            r4 = (s32)sub_08036DBC(0x28);
            *(s32 *)(o + 0x30) = sub_0802B460(r4, sub_080162D8((s32)sub_08036DBC(0x3C), *(s32 *)0x0805DE34), 0x0805DE04);
        }
    }
    *(u8 *)(o + 0x58) = 1;
}
