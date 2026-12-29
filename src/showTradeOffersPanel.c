extern void sub_0801B4DC(void *, s32);
extern s32 sub_08000854(s32, u32, void *);
extern void addScreenObject(u8 *, s32, u8);
extern s32 allocateObject(s32);
extern u8 D_080D855C[];
void showTradeOffersPanel(u8 *o) {
    s32 v = *(s32 *)(o + 0x30);
    if (v != 0) {
        sub_0801B4DC(o, v);
        *(s32 *)(o + 0x30) = 0;
    }
    *(s32 *)(o + 0x30) = sub_08000854(allocateObject(0x84), (u32)&D_080D855C, o + 0x24);
    addScreenObject(o, *(s32 *)(o + 0x30), 1);
}

extern void collectCollisionLines(void *, void *, s32, s32);
extern s32 gCollisionHitCount;
extern s32 *D_020070D4;
s32 findCollisionLines(void *a0, void *a1, s32 a2, s32 a3) {
    gCollisionHitCount = a3;
    collectCollisionLines(a0, a1, *D_020070D4, a2);
    return gCollisionHitCount - a3;
}

s32 sub_0802F3D4(void **arg0, s32 *arg1) {
    s32 y0 = arg1[0] >> 8;
    s32 y1 = arg1[1] >> 8;
    s32 r = 0;
    s32 *p = *arg0;
    s32 var1, var2;
    if (p[0] <= y0 && p[2] >= y0) {
        var1 = p[1];
        var2 = p[3];
        if (var1 > var2) var1 = var2;
        if (var1 <= y1) {
            var1 = p[1];
            if (var1 < var2) var1 = var2;
            if (var1 >= y1) r = 1;
        }
    }
    return r;
}

void *sub_0802F478(s32 *out, void *a1, s32 *a2, s32 *a3, s32 a4, s32 a5) {
    s32 sp0 = a2[0];
    s32 sp4 = a2[1];
    s32 v4 = a3[0];
    s32 t3 = a2[0];
    if (((t3 >> 8) >= v4) && ((t3 >> 8) <= a3[2])) {
        sp4 -= (a2[1] - (a3[1] << 8)) - (((s32)(a4 * (t3 - (v4 << 8))) >> 16) + a5);
    }
    out[0] = sp0;
    out[1] = sp4;
    return out;
}
