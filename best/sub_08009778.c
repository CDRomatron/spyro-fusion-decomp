typedef struct { s32 a; s32 b; s32 c; } Ent12;

void sub_0802FC68(void *);
void sub_08000278(void *, s32);
void sub_0803BC14(Ent12 *, Ent12 *, s32);

void sub_080097F0(Ent12 *dst, u8 *arg1, s32 arg2) {
    Ent12 *base = *(Ent12 **)(*(u8 **)(arg1 + 0x280) + 0x14);
    *dst = base[arg2];
}

void sub_0800980C(u8 *arg0) {
    s32 i;
    if (*(arg0 + 0x284) != 0) {
        sub_0802FC68(arg0);
    }
    for (i = 0; i < *(s32 *)(*(u8 **)(arg0 + 0x280) + 8); i++) {
        if (((u8 *)(*(u8 **)(arg0 + 0x1DC + i * 4)))[0x10] != 0) {
            u8 *o = *(u8 **)(arg0 + 0x1DC + i * 4);
            sub_08000278(o + *(s16 *)(*(u8 **)o + 0x18), *(s32 *)(*(u8 **)o + 0x1C));
        }
    }
}

void sub_080097C8(Ent12 *dst, u8 *arg1) {
    u8 *p = *(u8 **)(arg1 + 0x280);
    s32 idx = *(s32 *)(arg1 + 0x290);
    Ent12 *base = *(Ent12 **)(p + 0x14);
    *dst = base[idx];
}

void sub_08009778(u8 *arg0, s32 arg1) {
    Ent12 buf;
    s32 *slot;
    Ent12 *base;
    *(s32 *)(arg0 + 0x290) = arg1;
    slot = (s32 *)(arg0 + 0x27C);
    base = *(Ent12 **)(*(u8 **)(arg0 + 0x280) + 0x14);
    buf = base[*(s32 *)(arg0 + 0x290)];
    sub_0803BC14(&buf, &buf, 12);
    *slot = buf.a;
    *(s32 *)(arg0 + 0x298) = 0;
}
