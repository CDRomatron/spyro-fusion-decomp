u8 *sub_0801E6C8(void);
s32 sub_0801E790(void) { return (sub_0801E6C8()[8] >> 1) & 1; }

u32 sub_08000278(void *, s32);
u32 sub_0801E810(void **arg0) {
    u8 *q = (u8 *)*arg0 + 0xC8;
    u32 t = sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4)) & 0x30;
    return ((0 - t) | t) >> 31;
}

void *sub_0801D4DC(void);
void sub_0801D9AC(void *arg0) {
    s32 v = *(s32 *)((u8 *)sub_0801D4DC() + 0x24);
    *(s32 *)((u8 *)arg0 + 0x254) = v;
    if (v == 0x080E8678) *(s32 *)((u8 *)arg0 + 0x254) = 0;
}

void sub_0802FB48(void);
s32 sub_0801E634(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, s32, s32);
void sub_0801D97C(void *arg0) {
    sub_0802FB48();
    if ((sub_0801E634(arg0) << 0x18) != 0 && *(s32 *)((u8 *)arg0 + 0x254) != 0) {
        sub_08029B0C(sub_08029C8C(), *(s32 *)((u8 *)arg0 + 0x254), 0x100);
    }
}
