extern s32 sub_08000278(void *, s32);
extern void sub_0800027C(void *, s32, s32);
extern void removeObject(void *);
extern void sub_0800DBEC(void *);
extern void *getObjectListItem(void *, s32);
extern void sub_080122A0(void *, s32);
extern void sub_0801B2A4(void *, s32);
extern void sub_08029410(void *);

static inline s32 GetCount(u8 *a) { return *(s32 *)(*(u8 **)(a + 4) + 0xC); }

void sub_0801212C(u8 *arg0) {
    s32 i;
    u8 *o;
    u8 *q;
    u8 *fl;
    for (i = 0; i < GetCount(arg0); i++) {
        o = getObjectListItem(*(void **)(arg0 + 4), i);
        q = o;
        fl = o + 0x15C;
        if ((*fl << 31) != 0) {
            sub_08029410(o);
            sub_0801B2A4(*(void **)(arg0 + 4), i);
            if (o != NULL) {
                sub_0800027C(o + *(s16 *)(*(u8 **)o + 8), 3, *(s32 *)(*(u8 **)o + 0xC));
            }
            i--;
        } else {
            if (sub_08000278(o + *(s16 *)(*(u8 **)o + 0x30), *(s32 *)(*(u8 **)o + 0x34)) << 24) {
                sub_08000278(o + *(s16 *)(*(u8 **)o + 0x10), *(s32 *)(*(u8 **)o + 0x14));
            } else {
                sub_08029410(q);
                sub_0800DBEC(q);
                if ((*fl << 25) < 0) {
                    removeObject(q);
                } else {
                    sub_080122A0(arg0, i);
                    i--;
                }
            }
        }
    }
}
