
typedef struct { s32 f0, f1, f2, f3; } Info;
typedef struct {
    u8 p0[0x170]; u8 p170[4]; u8 b174; u8 b175; u8 p176[2];
    s32 f178; s32 f17C; u8 p180[0xC]; s32 f18C;
    u8 p190[0x54]; s32 f1E4; u8 p1E8[0x74]; Info f25C;
} Obj;
typedef struct { s16 d0; u16 pad; s32 v4; } Pair;
extern void sub_0802FE38(void);
extern s32 _call_via_r2(u8 *, void *, s32);
extern Info *sub_0801D320(u8 *);
void sub_0801F634(u8 *o, u8 *p) {
    Info inf[2];
    s32 x, y, w, v;
    u32 t3, t2;
    u8 *bp;
    s32 *pf;
    sub_0802FE38();
    pf = (s32 *)((u8 *)o + 0x1E4);
    if (pf[0] == 0xC) {
        Pair *pr, *pr2;
        v = *(s32 *)((u8 *)o + 0x178);
        bp = (u8 *)o + 0x170;
        t3 = (u32)bp[4] << 8;
        x = v - (t3 >> 1);
        v = pf[-26];
        t2 = (u32)bp[5] << 8;
        y = v - (t2 >> 1);
        inf[0].f0 = x; inf[0].f1 = y; inf[0].f2 = t3; inf[0].f3 = t2;
        y = y + t2;
        w = *(s32 *)((u8 *)o + 0x18C);
        y = y - w;
        inf[1].f0 = x; inf[1].f1 = y; inf[1].f2 = t3; inf[1].f3 = w;
        pr = (Pair *)(*(u8 **)p + 0x50);
        if (_call_via_r2(p + pr->d0, &inf[1], pr->v4) << 24) {
            pr2 = (Pair *)(*(u8 **)p + 0x58);
            _call_via_r2(p + pr2->d0, &((Obj *)o)->f25C, pr2->v4);
        }
    } else if (*(s32 *)((u8 *)o + 0x18C) > 0 && sub_0801D320(o)->f1 != 0) {
        Pair *pr, *pr2;
        v = *(s32 *)((u8 *)o + 0x178);
        bp = (u8 *)o + 0x170;
        t3 = (u32)bp[4] << 8;
        x = v - (t3 >> 1);
        v = *(s32 *)(bp + 0xC);
        t2 = (u32)bp[5] << 8;
        y = v - (t2 >> 1);
        inf[0].f0 = x; inf[0].f1 = y; inf[0].f2 = t3; inf[0].f3 = t2;
        y = y + t2;
        w = *(s32 *)((u8 *)o + 0x18C);
        y = y - w;
        inf[1].f0 = x; inf[1].f1 = y; inf[1].f2 = t3; inf[1].f3 = w;
        pr = (Pair *)(*(u8 **)p + 0x50);
        if (_call_via_r2(p + pr->d0, &inf[1], pr->v4) << 24) {
            pr2 = (Pair *)(*(u8 **)p + 0x58);
            _call_via_r2(p + pr2->d0, sub_0801D320(o), pr2->v4);
        }
    }
}
