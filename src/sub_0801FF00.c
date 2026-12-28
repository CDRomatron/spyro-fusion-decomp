struct Trip { s32 a, b, c; };
struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
extern u8 D_080E86C0[];
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern u8 sub_0801FA5C(u8 *);
extern struct Trip *sub_0801D328(u8 *);
extern u8 sub_0800D94C(u8 *);
extern void sub_0801D438(u8 *, s32);

void sub_0801FF00(u8 *o) {
    if (*(u8 *)(o + 0x278) == 0 && sub_0801FA5C(o) != 0) {
        struct VEntry0 *vt;
        sub_08029B0C(sub_08029C8C(), &D_080E86C0, 0x100);
        *(struct Trip *)(o + 0x1A0) = *sub_0801D328(o);
        if (sub_0800D94C(o) != 0) {
            sub_0801D438(o, 8);
            *(s32 *)(o + 0x1E4) = 7;
            return;
        }
        vt = *(struct VEntry0 **)o;
        vt[0x29].fn(o + vt[0x29].delta);
    }
}
