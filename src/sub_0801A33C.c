typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 w[6]; } Blk24;
typedef struct {
    void *src;
    void *buf;
    s32 size;
    s32 xC;
    Blk24 info;
    s32 x28;
} Gfx;
void *sub_08036DAC(s32);
void CpuSet(const void *, void *, u32);
extern void buildMultibootPacket(u8 *, u8);
void sub_0801A194(Gfx *);
void memcpy(void *, const void *, u32);
Gfx *sub_0801A33C(Gfx *g, void *src, s32 size, s32 c, Blk24 *info, Byte1 flag)
{
    u8 f = flag.b;
    g->src = src;
    g->buf = 0;
    g->size = size;
    g->xC = c;
    memcpy(&g->info, info, 0x18);
    g->x28 = 0;
    g->buf = sub_08036DAC(g->size);
    CpuSet(g->src, g->buf, ((g->size / 4) & 0x1FFFFF) | 0x04000000);
    buildMultibootPacket(g, 0);
    ((u8 *)g)[0x27] = f;
    if (f) {
        g->x28 = 5;
        buildMultibootPacket(g, 1);
        sub_0801A194(g);
    }
    return g;
}
