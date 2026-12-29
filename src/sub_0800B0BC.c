
/* ---- sub_0801FB00 ---- */
void *sub_0801D2F8(void *);
typedef struct { s32 a, b, c; } FB00Copy3;
struct FB00VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
void sub_0801FB00(void *o) {
    void *r;
    struct FB00VEntry *e;
    if (*(s32 *)((u8 *)o + 0x270) != 0) {
        r = sub_0801D2F8(o);
        *(FB00Copy3 *)((u8 *)o + 0x1A0) = *(FB00Copy3 *)r;
        e = (struct FB00VEntry *)(*(u8 **)o + 0x60);
        e->fn((u8 *)o + e->delta, *(s32 *)((u8 *)o + 0x270));
    }
}

/* ---- sub_0800B0BC ---- */
extern s32 D_02000D90;
u32 divideInIwram(s32, s32);
s32 sub_0800B0BC(u8 *arg0) {
    s32 r = 0;
    if (arg0[0x2B8] != 0 || (u32)*(s32 *)(arg0 + 0xA0) > divideInIwram(D_02000D90 * 1000, 60)) {
        r = 1;
    }
    return r;
}

/* ---- sub_0800AFBC / sub_0800AF78 ---- */
typedef struct {
    u8 pad0[0x10];
    u16 width;
    u16 height;
    u8 pad1[0xA8 - 0x14];
    u8 *dst;
    u32 padAC;
    s32 stride;
} Bmp0800;

void sub_0800AFBC(Bmp0800 *arg0) {
    vu16 zero;
    u8 *dst = arg0->dst;
    u32 i;
    for (i = 0; i < arg0->height; i++) {
        vu32 *dma = (vu32 *)0x040000D4;
        zero = 0;
        dma[0] = (u32)&zero;
        dma[1] = (u32)dst;
        dma[2] = (arg0->width >> 1) | 0x81000000;
        dma[2];
        dst += arg0->stride * 2;
    }
}

void sub_0800AF78(Bmp0800 *arg0, u8 *src) {
    u8 *dst = arg0->dst;
    u32 i;
    for (i = 0; i < arg0->height; i++) {
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)src;
        dma[1] = (u32)dst;
        dma[2] = (arg0->width >> 1) | 0x80000000;
        dma[2];
        src += arg0->width;
        dst += arg0->stride * 2;
    }
}
