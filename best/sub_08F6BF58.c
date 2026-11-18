extern u32 D_030011C0;
extern u8 *D_03000634;
extern s32 sub_08F76174(u8 *, u8 *, s32, s32);

typedef struct {
    u32 f0;
    u32 f4;
} InStruct;

static inline u32 LoPart(InStruct *s) { return s->f0; }
static inline u32 HiPart(InStruct *s) { return s->f4; }

u32 sub_08F6BF58(InStruct *arg0, s32 arg1) {
    u32 idx = D_030011C0;
    if (idx <= 0x1F) {
        u8 *p = D_03000634 + (idx << 5);
        D_030011C0 = idx + 1;
        if (arg1 == 0) {
            *(u16 *)(p + 6) = LoPart(arg0);
            *(u16 *)(p + 0xE) = arg1;
            *(u16 *)(p + 0x16) = arg1;
            *(u16 *)(p + 0x1E) = HiPart(arg0);
        } else {
            s32 sp[2];
            s32 mask = 0xFFFF0000;
            sp[0] = ((u16)HiPart(arg0) << 16) | (u16)LoPart(arg0);
            sp[1] = (u16)arg1 | (sp[1] & mask);
            sub_08F76174((u8 *)sp, p + 6, 1, 8);
        }
    }
    return idx;
}
