struct S4C8_Entry { s32 x, y; };
struct S4C8_Obj {
    s32 unk0;
    void *items[12];
    s32 unk34;
    s32 unk38;
    s32 count;
};
extern void sub_08F8DFB4(void *item, s32 *pos);
extern void sub_08F93864(void *o);
void sub_08F8F4C8(struct S4C8_Obj *o) {
    s32 sp0, sp4;
    s32 i;
    for (i = 0; i < o->count; i++) {
        void *item = o->items[i];
        if (item != 0) {
            sp0 = 0;
            sp4 = 0;
            sp0 = o->unk34 + ((struct S4C8_Entry *)((u8 *)o + 0x14))[i].x;
            sp4 = o->unk38 + ((struct S4C8_Entry *)((u8 *)o + 0x14))[i].y;
            sub_08F8DFB4(item, &sp0);
        }
    }
    sub_08F93864(o);
}

s32 mpGetBackgroundScroll(s32 a) { return a + 0x34; }

extern void D_08F973AC(s32);
extern void sub_08F97294(void);
void mpLetterboxBackground(s32 unused, s32 h) {
    vu16 *p;
    u32 v;
    u16 a, b;
    v = 0x3030;
    p = (vu16 *)0x04000048;
    *p = v;
    v = 0x3F3F;
    p++;
    *p = v;
    v = 0xF0;
    p -= 5;
    *p = v;
    p++;
    *p = v;
    h /= 2;
    a = 0x50 - h;
    b = ((h + 0x50) << 8) | 0xA0;
    *(vu16 *)0x04000044 = a;
    *(vu16 *)0x04000046 = b;
    D_08F973AC(0);
    D_08F973AC(1);
    sub_08F97294();
}

struct S62C_Obj { u32 a, b, c, d; };
extern void sub_08F9ADFC(void);
struct S62C_Obj *mpInitCamera(struct S62C_Obj *o, s32 p1, s32 p2, s32 p3) {
    sub_08F9ADFC();
    o->a = 0x030007DC;
    o->b = p1;
    o->c = p2;
    o->d = p3;
    return o;
}
