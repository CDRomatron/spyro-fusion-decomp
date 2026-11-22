extern void sub_0800027C(void *, void *, s32);
extern void sub_0801B250(void *, void *);
extern void sub_0801B2F4(void *, void *);

void sub_08029300(void) {
    s32 r4, r6, cnt;
    u8 *obj, *ent, *e, *t;
    u8 *fc = (u8 *)0x02006FC0;
    if (*(s32 *)0x02006FD4 != 0) {
        sub_0801B2F4(fc, *(void **)(*(u8 **)0x02006FD0 + 4));
        for (r4 = 1; r4 < *(s32 *)0x02006FD4; r4++) {
            ent = *(u8 **)0x02006FD0 + r4 * 12;
            obj = *(u8 **)(ent + 4);
            if (ent[8] != 0) {
                for (r6 = 0; r6 < *(s32 *)(fc + 0xC); r6++) {
                    e = *(u8 **)(*(u8 **)(fc + 4) + r6 * 4);
                    if (*(s32 *)(obj + 0x1AC) > *(s32 *)(e + 0x1B8))
                        continue;
                    if (*(s32 *)(obj + 0x1B8) < *(s32 *)(e + 0x1AC))
                        continue;
                    t = *(u8 **)obj;
                    sub_0800027C(obj + *(s16 *)(t + 0x48), e, *(s32 *)(t + 0x4C));
                    t = *(u8 **)e;
                    sub_0800027C(e + *(s16 *)(t + 0x48), obj, *(s32 *)(t + 0x4C));
                }
                sub_0801B2F4(fc, obj);
            } else {
                sub_0801B250(fc, obj);
            }
        }
    }
}
