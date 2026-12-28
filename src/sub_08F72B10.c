s32 sub_08F73B40(void);
void sub_08F73D9C(s32, void *, s32);
extern u8 D_02010240[];

static inline u32 GetTimer(u8 *o) { u32 lo = o[0x5F]; return (o[0x60] << 8) | lo; }
static inline void SetTimer(u8 *o, u32 v) { o[0x5F] = v; o[0x60] = v >> 8; }

void sub_08F72B10(u8 *o) {
    u32 t;
    u8 f;
    t = GetTimer(o);
    if (t != 0)
        SetTimer(o, t - 1);
    if (o[0x5C] & 1) {
        u32 t2 = GetTimer(o);
        if (t2 == 0 && (o[0x5C] & 2)) {
            sub_08F73D9C(sub_08F73B40(), D_02010240, 0x100);
            SetTimer(o, 0x3C);
        }
    }
}
