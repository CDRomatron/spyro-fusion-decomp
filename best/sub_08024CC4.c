typedef struct { u8 p[0x18]; s16 delta; s16 pad2; s32 fn; } VT;
typedef struct { u8 p[0x20]; s32 f20; s32 f24; u8 pad[0x40]; VT *vt; } PObj;
typedef struct { u8 p[4]; u8 flag4; u8 p5[0xF]; s32 f14; s32 f18; s32 f1C; s32 f20; u8 p24[8]; void *f2C; void *f30; void *f34; void *f38; } AObj;
void sub_0800027C(void *, s32 *, s32);
void sub_08025164(void *);
void sub_08024CC4(AObj *arg0) {
    s32 sp[2];
    s32 x, v;

    if (arg0->flag4 != 0) {
        s32 *lim = (s32 *)((u8 *)arg0 + 0x1C);
        v = lim[0];
        x = arg0->f14;
        if (x != v || arg0->f18 != lim[1]) {
            if (x < v && arg0->f18 < lim[1]) {
                x += 0x300;
                arg0->f14 = x;
                if (x > v) x = v;
                arg0->f14 = x;
                v = arg0->f18;
                v += 0x200;
                arg0->f18 = v;
                if (v > lim[1]) v = lim[1];
                arg0->f18 = v;
            } else if (x > lim[0] && arg0->f18 > lim[1]) {
                v = arg0->f18;
                x += 0xFFFFFD00;
                arg0->f14 = x;
                if (x < lim[0]) x = lim[0];
                arg0->f14 = x;
                v += 0xFFFFFE00;
                arg0->f18 = v;
                if (v < lim[1]) v = lim[1];
                arg0->f18 = v;
            }
            sub_08025164(arg0);
        }
    }
    {
        PObj *o0 = (PObj *)arg0->f2C;
        VT *v0 = o0->vt;
        sub_0800027C((u8 *)o0 + v0->delta, (s32 *)((u8 *)arg0 + 0x24), v0->fn);
        sp[0] = o0->f20;
        sp[1] = o0->f24;
    }
    if (arg0->f30 != NULL) {
        PObj *o1 = (PObj *)arg0->f30;
        VT *v1 = o1->vt;
        sub_0800027C((u8 *)o1 + v1->delta, sp, v1->fn);
    }
    if (arg0->f34 != NULL) {
        PObj *o2 = (PObj *)arg0->f34;
        VT *v2 = o2->vt;
        sub_0800027C((u8 *)o2 + v2->delta, sp, v2->fn);
    }
    if (arg0->f38 != NULL) {
        PObj *o3 = (PObj *)arg0->f38;
        VT *v3 = o3->vt;
        sub_0800027C((u8 *)o3 + v3->delta, sp, v3->fn);
    }
}
