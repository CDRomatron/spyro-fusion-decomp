struct Pad { u8 pad[0x2C]; s32 state[3]; u8 pad2[0x55 - 0x38]; u8 cur; u8 prev; };
s32 sub_0801A1F8(struct Pad *o) {
    s32 n = 0;
    s32 k;
    for (k = 1; k < 4; k++) {
        if (!((o->cur >> k) & 1)) o->state[k - 1] = 0;
        else if (!((o->prev >> k) & 1)) o->state[k - 1] = 1;
        else { o->state[k - 1] = 2; n++; }
    }
    return n;
}
