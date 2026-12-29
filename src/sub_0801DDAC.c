typedef struct { s16 off; s16 pad; s32 fn; } Entry;
void sub_08000278(void *, s32);
u8 *getPlayerControlState(void *);
s8 canMoveUpward(void *);
s8 isOnGround(void *);
s8 sub_0801E2D0(void *);

void sub_0801DDAC(u8 *o) {
    Entry *vt;
    vt = *(Entry **)o;
    sub_08000278(o + vt[0x188 / 8].off, vt[0x188 / 8].fn);
    if ((*(u8 *)(getPlayerControlState(o) + 8) & 1) && canMoveUpward(o) && isOnGround(o)) {
        vt = *(Entry **)o;
        sub_08000278(o + vt[0x180 / 8].off, vt[0x180 / 8].fn);
        vt = *(Entry **)o;
        sub_08000278(o + vt[0x138 / 8].off, vt[0x138 / 8].fn);
    }
    if (((*(u8 *)(getPlayerControlState(o) + 8) >> 1) & 1) && sub_0801E2D0(o)) {
        vt = *(Entry **)o;
        sub_08000278(o + vt[0x160 / 8].off, vt[0x160 / 8].fn);
    }
}
