typedef struct { u8 pad[4]; u16 len; } GaxBuf;
typedef struct {
    u32 magic;
    u8 pad04[0x24 - 0x04];
    GaxBuf *buf0;
    GaxBuf *buf1;
    u8 pad2C[0x30 - 0x2C];
    s32 base0;
    s32 base1;
    u8 pad38[0x3C - 0x38];
    u16 rate0;
    u16 rate1;
    u8 pad40[0x48 - 0x40];
    s32 bank;
    u8 pad4C[0x54 - 0x4C];
    u32 state;
    u8 pad58[0x5D - 0x58];
    u8 busy;
} GaxState;
extern GaxState *D_03002EFC;

void sub_08F98E2C(void)
{
    GaxState *g = D_03002EFC;
    s32 bank;

    if (g->magic != 0x47415833 || g->state == 0)
        return;
    if (g->state == 1)
    {
        g->state = 2;
        *(vu16 *)0x04000084 = 0x80;
        *(vu16 *)0x04000102 = 0;
        *(vu32 *)0x04000100 = (0x10000 - g->rate0) | 0xC00000;
        if (g->buf1 != NULL)
        {
            *(vu16 *)0x04000106 = 0;
            *(vu32 *)0x04000104 = (0x10000 - g->rate1) | 0xC00000;
        }
    }
    g = D_03002EFC;
    bank = g->bank;
    if (bank == 1 && g->state > 1)
    {
        *(vu16 *)0x040000C6 = 0x8640;
        *(vu16 *)0x040000C6 = 0x640;
        if (g->buf1 != NULL)
        {
            *(vu16 *)0x040000D2 = 0x8640;
            *(vu16 *)0x040000D2 = 0x640;
        }
        g = D_03002EFC;
        *(vu32 *)0x040000BC = g->base0 + g->buf0->len * (g->bank ^ bank);
        *(vu16 *)0x040000C6 = 0xB660;
        if (g->buf1 != NULL)
        {
            *(vu32 *)0x040000C8 = g->base1 + g->buf1->len * (g->bank ^ bank);
            *(vu16 *)0x040000D2 = 0xB660;
        }
    }
    D_03002EFC->busy = 0;
}
