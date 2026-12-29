void sub_08000278(void *, s32);
u8 *getPlayerControlState(void *);
s8 canMoveUpward(void *);
s8 isOnGround(void *);

static inline u8 *Add(s32 k, u8 *base) { return base + k; }

void sub_08035220(u8 *o) {
    u8 *p;
    p = Add(0x188, *(u8 **)o);
    sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
    if ((*(u8 *)(getPlayerControlState(o) + 8) & 1) && canMoveUpward(o) && isOnGround(o)) {
        p = Add(0x180, *(u8 **)o);
        sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
        p = Add(0x138, *(u8 **)o);
        sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
    }
}
