extern u32 D_02002A00;
extern u32 gBaseObjectVtable;
void sub_08036DB4(s32);
void sub_0802F3B8(void **);

void sub_0800DD18(u8 *arg0, s32 arg1) {
    s32 i;
    *(u32 *)(arg0 + 0) = (u32)&D_02002A00;
    if (*(s32 *)(arg0 + 0x1BC) != 0) sub_08036DB4(*(s32 *)(arg0 + 0x1BC));
    for (i = 0; i < *(s32 *)(arg0 + 0x148); i++)
        sub_0802F3B8((void **)(arg0 + 0xB8 + i * 8));
    *(u32 *)(arg0 + 0) = (u32)&gBaseObjectVtable;
    if (arg1 & 1) sub_08036DB4((s32)arg0);
}
