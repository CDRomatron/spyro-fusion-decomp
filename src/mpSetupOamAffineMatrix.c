extern u32 D_03000EE8;
extern u8 *D_03000634;
typedef struct { u16 x, y, z, w; } Pt8DD84;
extern s32 sub_08F981C0(Pt8DD84 *, u8 *, s32, s32);

typedef struct {
    s32 x;
    s32 y;
} In8DD84;

u32 mpSetupOamAffineMatrix(In8DD84 *arg0, s32 arg1) {
    u32 idx = D_03000EE8;
    if (idx <= 0x1F) {
        u8 *p = D_03000634 + (idx << 5);
        D_03000EE8 = idx + 1;
        if (arg1 == 0) {
            *(u16 *)(p + 6) = arg0->x;
            *(u16 *)(p + 0xE) = arg1;
            *(u16 *)(p + 0x16) = arg1;
            *(u16 *)(p + 0x1E) = arg0->y;
        } else {
            Pt8DD84 v;
            v.x = arg0->x;
            v.y = arg0->y;
            v.z = arg1;
            sub_08F981C0(&v, p + 6, 1, 8);
        }
    }
    return idx;
}
