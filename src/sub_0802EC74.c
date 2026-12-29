extern void sub_0801B4DC(void *, s32);
extern s32 initMenu(s32, u32);
extern void addScreenObject(u8 *, s32, u8);
extern s32 allocateObject(s32);
extern u8 D_080D846C[];

void showTradeWaitingPanel(u8 *o) {
    s32 v = *(s32 *)(o + 0x30);
    if (v != 0) {
        sub_0801B4DC(o, v);
        *(s32 *)(o + 0x30) = 0;
    }
    *(s32 *)(o + 0x30) = initMenu(allocateObject(0x38), (u32)&D_080D846C);
    addScreenObject(o, *(s32 *)(o + 0x30), 1);
}

extern void destroyBitSet(void *, s32);
extern void sub_080182C4(void);
extern void sub_0801B590(void *, s32);
extern u8 D_02005E00[];

void sub_0802EC74(u8 *o, s32 a) {
    *(u32 *)(o + 0) = (u32)&D_02005E00;
    sub_080182C4();
    if (*(void **)(o + 0x24) != NULL) destroyBitSet(*(void **)(o + 0x24), 3);
    if (*(void **)(o + 0x28) != NULL) destroyBitSet(*(void **)(o + 0x28), 3);
    destroyBitSet(o + 0x1C, 2);
    sub_0801B590(o, a);
}

extern void sub_08000240(s32, s32, s32);
void sub_0802ED7C(u8 *o) {
    s32 i = 0;
    u8 *p;
    if (*(s32 *)(o + 0x618) > 0) {
        p = o + 0x18;
        do {
            sub_08000240(*(s32 *)(p + 4), *(s32 *)(p + 0), *(s32 *)(p + 8));
            p += 0xC;
            i++;
        } while (i < *(s32 *)(o + 0x618));
    }
}

extern void CpuSet(s32 *, s32, s32);
void sub_0802EE6C(u8 *o, s32 a) {
    s32 sp0;
    s32 t;
    *(s32 *)(o + 0x0C) = a >> *(s32 *)(o + 0x04);
    *(s32 *)(o + 0x618) = 0;
    t = *(s32 *)(o + 0x08);
    *(s32 *)(o + 0x10) = t;
    sp0 = 0;
    CpuSet(&sp0, *(s32 *)(o + 0x14) + t * 4, (*(s32 *)(o + 0x0C) - t) & 0x1FFFFF | 0x05000000);
}
