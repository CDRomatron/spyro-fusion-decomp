
typedef u32 (*Fn)(void *);
typedef struct { s16 delta; u16 pad; Fn fn; } Chan;
u8 sub_0800D8EC(void *);
u8 sub_0800D90C(void *);
u8 isOnGround(void *);
u8 canMoveUpward(void *);
void *getPlayerControlState(void *);

static inline u32 Anim(u8 *o, s32 off) {
    Chan *c = (Chan *)(*(u8 **)o + off);
    return c->fn(o + c->delta);
}

/**
 * Updates the player's movement state from current input and ground/contact checks, triggering the
 * appropriate movement or fall state transitions.
 */
void updatePlayerMovementState(u8 *arg0) {
    if (*(u8 *)(*(u8 **)(arg0 + 0x1C0) + 0x28) != 0) {
        if (!((Anim(arg0, 0xC8) >> 5) & 1) || sub_0800D90C(arg0))
            Anim(arg0, 0x130);
    } else {
        if (!((Anim(arg0, 0xC8) >> 4) & 1) || sub_0800D8EC(arg0))
            Anim(arg0, 0x130);
    }
    if ((*(u8 *)((u8 *)getPlayerControlState(arg0) + 8) & 1) && canMoveUpward(arg0)) {
        Anim(arg0, 0x180);
        Anim(arg0, 0x138);
    } else if (!isOnGround(arg0)) {
        Anim(arg0, 0x180);
        Anim(arg0, 0x178);
    } else if ((*(u8 *)((u8 *)getPlayerControlState(arg0) + 8) >> 1) & 1) {
        Anim(arg0, 0x180);
        Anim(arg0, 0x160);
    }
}
