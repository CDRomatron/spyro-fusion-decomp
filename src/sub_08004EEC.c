s32 sub_08000278(u8 *, s32);
void sub_08005938(u8 *);
void sub_08005A50(u8 *);
void sub_0801D97C(u8 *);
u8 *getPlayerControlState(u8 *);
struct VtE { s16 delta; s16 idx; void (*fn)(void *, s32); };
static inline void Call(u8 *o, s32 off) {
    struct VtE **vobj = *(struct VtE ***)(o + off);
    struct VtE *vt = *vobj;
    sub_08000278((u8 *)vobj + vt[2].delta, (s32)vt[2].fn);
}

void sub_08004EEC(u8 *o) {
    s32 n;
    n = *(s32 *)(o + 0x280);
    if (n > 0) *(s32 *)(o + 0x280) = n - 1;
    if (*(u8 *)(o + 0x268) != 0) {
        Call(o, 0x260);
    }
    if (*(u8 *)(o + 0x269) != 0) {
        Call(o, 0x264);
        if ((*(u8 *)(getPlayerControlState(o) + 8) >> 1) & 1) sub_08005938(o);
    }
    sub_08005A50(o);
    sub_0801D97C(o);
}
