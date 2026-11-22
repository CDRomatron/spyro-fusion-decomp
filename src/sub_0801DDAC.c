typedef struct { s16 off; s16 pad; s32 fn; } Entry;
void sub_08000278(void *, s32);
u8 *sub_0801E6C8(void *);
s8 sub_0801CFA8(void *);
s8 sub_0800D94C(void *);
s8 sub_0801E2D0(void *);

void sub_0801DDAC(u8 *o) {
    Entry *vt;
    vt = *(Entry **)o;
    sub_08000278(o + vt[0x188 / 8].off, vt[0x188 / 8].fn);
    if ((*(u8 *)(sub_0801E6C8(o) + 8) & 1) && sub_0801CFA8(o) && sub_0800D94C(o)) {
        vt = *(Entry **)o;
        sub_08000278(o + vt[0x180 / 8].off, vt[0x180 / 8].fn);
        vt = *(Entry **)o;
        sub_08000278(o + vt[0x138 / 8].off, vt[0x138 / 8].fn);
    }
    if (((*(u8 *)(sub_0801E6C8(o) + 8) >> 1) & 1) && sub_0801E2D0(o)) {
        vt = *(Entry **)o;
        sub_08000278(o + vt[0x160 / 8].off, vt[0x160 / 8].fn);
    }
}
