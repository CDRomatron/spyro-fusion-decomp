void _call_via_r1(void *a, void *fn);
void setInterpPosition(void *, void *);
u8 *getPlayerControlState(void *);

typedef struct { s32 a, b, c; } Tri;

void sub_0801CAA8(u8 *arg0) {
    Tri sp0;
    u8 *q;

    q = *(u8 **)arg0;
    q += 0x188;
    _call_via_r1(arg0 + *(s16 *)q, (void *)*(s32 *)(q + 4));
    *(s32 *)(arg0 + 0x1F4) = *(s32 *)(arg0 + 0x1F4) + 1;
    if (*getPlayerControlState(arg0) & 1) {
        if (*(s32 *)(arg0 + 0x1F4) > 0x14) {
            sp0 = *(Tri *)0x0805E2FC;
            setInterpPosition((u8 *)*(s32 *)(arg0 + 0x1BC) + 0x18, &sp0);
            q = *(u8 **)arg0;
            q += 0x140;
            _call_via_r1(arg0 + *(s16 *)q, (void *)*(s32 *)(q + 4));
        }
    } else if (*(s32 *)(arg0 + 0x1F4) > 8) {
        q = *(u8 **)arg0;
        q += 0x178;
        _call_via_r1(arg0 + *(s16 *)q, (void *)*(s32 *)(q + 4));
        sp0 = *(Tri *)0x0805E308;
        setInterpPosition((u8 *)*(s32 *)(arg0 + 0x1BC) + 0x18, &sp0);
    }
}
