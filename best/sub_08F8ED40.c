void sub_08F981A8(void *src, void *dst);
void sub_08F981AC(void *src, void *dst);
void sub_08F981B0(void *src, void *dst);
void sub_08F981B4(void *src, void *dst);
void sub_08F981B8(void *src, void *dst);
void sub_08F981BC(void *src, void *dst);
void sub_08F981C4(void *src, void *dst);
void sub_08F981C8(void *src, void *dst);

static inline s32 IsVram(void *d)
{
    s32 r = 0;
    if ((u32)d > 0x03007FFF)
        r = 1;
    return r;
}

void sub_08F8ED40(void *dst, u32 *src)
{
    u32 *h = src;
    s32 vram = IsVram(dst);

    switch ((*h << 24) >> 28) {
    case 0: {
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)(src + 1);
        dma[1] = (u32)dst;
        dma[2] = (((*h >> 8) - 4) >> 2) | 0x84000000;
        dma[2];
        break;
    }
    case 1:
        if (vram)
            sub_08F981B8(src, dst);
        else
            sub_08F981BC(src, dst);
        break;
    case 2:
        sub_08F981B4(src, dst);
        break;
    case 3:
        if (vram)
            sub_08F981C4(src, dst);
        else
            sub_08F981C8(src, dst);
        break;
    case 8:
        if ((*h << 28) >> 28 == 2)
            sub_08F981A8(src, dst);
        else if (vram)
            sub_08F981AC(src, dst);
        else
            sub_08F981B0(src, dst);
        break;
    }
}
