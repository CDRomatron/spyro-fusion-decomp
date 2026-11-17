typedef struct { u16 a; u16 b; u16 c; u16 idx; } Ent8;

extern u8 *_0800E42C(u16, s32 *, s32);
extern void sub_0800027C(u8 *, s32, s32);
extern s32 _call_via_r2(void *, s32, s32);
extern s32 sub_08011258(s32, s32);
extern void sub_08012044(u8 *, u16);

void sub_08011260(u8 *o) {
    s32 buf[2];
    s32 i;
    s32 id;
    s32 t0;
    s32 t1;
    Ent8 *e;
    u8 *r4;
    u8 *obj;

    id = 1;
    *(s32 *)0x02000E10 = 0;
    for (i = 0; i < *(u16 *)o; i++, id++) {
        e = (Ent8 *)(*(u8 **)(o + 4) + i * 8);
        r4 = *(u8 **)(o + 0xC) + *((u16 *)*(u8 **)(o + 8) + e->idx);
        if ((_call_via_r2(sub_08011258, id, (s32)r4) << 24) != 0) {
            t0 = e->b << 8;
            t1 = e->c << 8;
            buf[0] = t0;
            buf[1] = t1;
            obj = _0800E42C(e->a, buf, (s32)r4);
            if (obj != NULL) {
                sub_0800027C(obj + *(s16 *)(*(u8 **)obj + 0x40), id, *(s32 *)(*(u8 **)obj + 0x44));
                sub_08012044(obj, e->a);
            }
        }
    }
}
