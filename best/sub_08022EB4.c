void sub_080187D8(void *);
void sub_0803B2F0(void *, void *, s32);
void sub_08018884(void *);
extern s32 D_02006C04[];
struct Msg { s32 type; s32 sub; s32 **out; };

void sub_08022ED8(u8 *o)
{
    sub_080187D8(o);
    *(s32 *)(o + 0x74) = *(s32 *)(o + 0x20);
    *(s32 *)(o + 0x78) = *(s32 *)(o + 0x24);
    sub_0803B2F0(o + 0x74, o + 0x88, 1);
}

void sub_08022EB4(u8 *o)
{
    vu32 *dma = (vu32 *)0x040000D4;
    dma[0] = (u32)(o + 0x88);
    dma[1] = *(u32 *)(o + 0x70);
    dma[2] = 0x84000004;
    dma[2];
    sub_08018884(o);
}

void sub_08022F18(void *o, struct Msg *m)
{
    if (m->type == 4) {
        switch (m->sub) {
        case 0:
            **m->out = D_02006C04[1];
            break;
        case 1:
            **m->out = D_02006C04[3];
            break;
        }
    }
}

void sub_08022E64(u8 *o, s32 *size, s32 *val)
{
    s32 w = *(s32 *)(o + 0x44);
    s32 hw = w / 2;
    s32 x = size[0] / 2;
    s32 h, hh, y, v;
    if (x > hw) x = hw;
    *(s32 *)(o + 0x10) = x;
    h = *(s32 *)(o + 0x48);
    hh = h / 2;
    y = size[1] / 2;
    if (y > hh) y = hh;
    *(s32 *)(o + 0x14) = y;
    *(s32 *)(o + 0x18) = w - x;
    *(s32 *)(o + 0x1C) = h - y;
    v = *val;
    *(s16 *)(o + 0x80) = v;
    *(s16 *)(o + 0x82) = v;
}
