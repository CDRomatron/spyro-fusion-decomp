/* sub_08F911D0 */
s32 sub_08F93A28(s32, s32);
void sub_08F911D0(u8 *o) {
    s32 v = sub_08F93A28(0x0300231C, *(s32 *)(o + 0x1C));
    u8 *p = o + 0x29;
    s32 shifted = v << 4;
    *p = (*p & 0xF) | shifted;
}

/* sub_08028E3C */
extern void sub_08019870(void);
extern s32 getSelectedMenuButton(void *);
extern void sub_0802B120(u32, u32);
extern void setSpriteFrame(u32, u32);
extern u32 D_08262DB8;
extern u32 D_08262DA0;
void sub_08028E3C(u8 *o) {
    s32 v;
    u32 r1;
    u8 *sub;
    sub_08019870();
    v = getSelectedMenuButton(o);
    if (v != *(s32 *)(o + 0x3C)) {
        sub = *(u8 **)(o + 0x38);
        r1 = (u32)&D_08262DB8;
        if (v == 0) r1 = (u32)&D_08262DA0;
        sub_0802B120(*(u32 *)(sub + 0x20), r1);
        setSpriteFrame(*(u32 *)(sub + 0x20), 0);
        *(s32 *)(o + 0x3C) = v;
    }
}

/* sub_08028E1C */
extern void sub_0800C568(void *, s32);
extern u32 D_02004EC0;
void *sub_08028E1C(void *arg0, s32 arg1) {
    sub_0800C568(arg0, 0x3C);
    *(u32 *)arg0 = (u32)&D_02004EC0;
    *(s32 *)((u8 *)arg0 + 0x38) = arg1;
    *(s32 *)((u8 *)arg0 + 0x3C) = 2;
    return arg0;
}

/* sub_08028DE0 */
extern void sub_08016AF8(void);
extern void sub_08029484(void);
extern void destroyGlobalCompoundObject(void);
extern void sub_080252F0(void);
extern void sub_0802F388(void);
extern void sub_080311A8(void);
extern void sub_0800713C(s32, s32);
extern void sub_0800C54C(void *, s32);
extern u32 D_02004EC0;
void sub_08028DE0(u8 *o, s32 v) {
    s32 tmp;
    *(u32 *)o = (u32)&D_02004EC0;
    sub_08016AF8();
    sub_08029484();
    destroyGlobalCompoundObject();
    sub_080252F0();
    sub_0802F388();
    sub_080311A8();
    tmp = *(s32 *)(o + 0x34);
    if (tmp != 0) sub_0800713C(tmp, 3);
    sub_0800C54C(o, v);
}
