void sub_08000278(void *, s32);
u8 *sub_0801E6C8(void *);
s8 sub_0801CFA8(void *);
s8 sub_0800D94C(void *);

static inline u8 *Add(s32 k, u8 *base) { return base + k; }

void sub_08035220(u8 *o) {
    u8 *p;
    p = Add(0x188, *(u8 **)o);
    sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
    if ((*(u8 *)(sub_0801E6C8(o) + 8) & 1) && sub_0801CFA8(o) && sub_0800D94C(o)) {
        p = Add(0x180, *(u8 **)o);
        sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
        p = Add(0x138, *(u8 **)o);
        sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
    }
}
