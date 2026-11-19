/* identical to sub_08F71104 (matched), with its names changed by decompdecomp */
typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { VEntry *vt; u8 pad[0x12C]; s32 counter; } Obj;
extern u8 D_03002494[];
extern u8 D_03002544[];
extern u8 D_03002574[];
s32 sub_08F93520(void);
void sub_08F6D45C(void *, s32, void *fn);
void sub_08F96B80(void *, void *);

void sub_08F93434(Obj *arg0) {
    if ((sub_08F93520() << 24) != 0) {
        VEntry *v = &arg0->vt[8];
        u8 *dst;
        s32 base;
        s32 var_r0, v2, q, rem;

        dst = (u8 *)arg0 + v->delta;
        base = (s32)D_03002494;
        sub_08F6D45C(dst, base + 0xC, v->fn);
        var_r0 = arg0->counter + 1;
        v2 = var_r0;
        arg0->counter = v2;
        q = var_r0;
        if (v2 < 0) q += 0x1F;
        rem = v2 - ((q >> 5) << 5);
        if (rem <= 0xF) {
            sub_08F96B80(arg0, D_03002574);
            return;
        }
        sub_08F96B80(arg0, D_03002544);
    }
}
