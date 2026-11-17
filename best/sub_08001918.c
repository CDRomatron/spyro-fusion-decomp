void sub_08036890(void *);
void sub_080368EC(void);

void sub_08000B4C(void) {
    u8 *b = *(u8 **)0x02006888;
    if (b != 0 && b[0x8C] != 0) {
        sub_08036890((void *)0x08000AD1);
        sub_080368EC();
    }
}

u32 sub_08000BE8(void) {
    u8 **pp = (u8 **)0x02000004;
    vu16 *dma = (vu16 *)0x040000B0;
    vu32 *d32 = (vu32 *)0x040000B0;
    u8 *src;
    dma[5] &= 0xC5FF;
    dma[5] &= 0x7FFF;
    (void)dma[5];
    src = *pp;
    d32[0] = (u32)(src + 0xC);
    d32[1] = *(u32 *)(src + 4);
    d32[2] = 0xA2600001;
    return d32[2];
}

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
void sub_080304D0(void *, s32);

void sub_08001918(u8 *arg0, s32 arg1) {
    struct VObj *o;
    *(u32 *)arg0 = 0x020010B0;
    o = *(struct VObj **)(arg0 + 0x1FC);
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    sub_080304D0(arg0, arg1);
}
