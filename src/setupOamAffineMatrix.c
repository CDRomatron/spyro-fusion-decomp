extern u32 D_030011C0;
extern u8 *D_03000634;
typedef struct { u16 x, y, z, w; } Pt6BF58;
extern s32 sub_08F76174(Pt6BF58 *, u8 *, s32, s32);

typedef struct {
    s32 x;
    s32 y;
} InStruct;

u32 setupOamAffineMatrix(InStruct *arg0, s32 arg1) {
    u32 idx = D_030011C0;
    if (idx <= 0x1F) {
        u8 *p = D_03000634 + (idx << 5);
        D_030011C0 = idx + 1;
        if (arg1 == 0) {
            *(u16 *)(p + 6) = arg0->x;
            *(u16 *)(p + 0xE) = arg1;
            *(u16 *)(p + 0x16) = arg1;
            *(u16 *)(p + 0x1E) = arg0->y;
        } else {
            Pt6BF58 v;
            v.x = arg0->x;
            v.y = arg0->y;
            v.z = arg1;
            sub_08F76174(&v, p + 6, 1, 8);
        }
    }
    return idx;
}
