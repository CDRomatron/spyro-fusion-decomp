extern void sub_0802B424(void *, s32);
extern void sub_080304D0(void *, s32);
extern u8 D_02003FC0[];
struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
void sub_08020CD8(u8 *o, s32 arg1) {
    struct VObj *c;
    struct VEntry *vt;
    *(u32 *)o = (u32)&D_02003FC0;
    c = *(struct VObj **)(o + 0x25C);
    if (c) {
        vt = c->vt;
        vt[1].fn((u8 *)c + vt[1].delta, 3);
    }
    c = *(struct VObj **)(o + 0x258);
    if (c) {
        vt = c->vt;
        vt[1].fn((u8 *)c + vt[1].delta, 3);
    }
    sub_0802B424(o + 0x260, 2);
    sub_080304D0(o, arg1);
}

extern void sub_0803BCFC(void *, s32, s32);
extern void sub_0800032C(s32, void *);
extern void sub_0801D8A4(void *);
void sub_08020988(u8 *o) {
    u8 buf[0xC];
    sub_0803BCFC(buf, 0, 0xC);
    sub_0800032C(*(s32 *)(o + 0x1BC), buf);
    sub_0801D8A4(o);
}

extern void sub_08000278(void *, s32);
extern s32 sub_0801D3AC(void *);
extern s32 D_020071FC;
void sub_08020934(u8 *arg0) {
    s32 v;
    u8 *p;
    p = arg0 + 0x1E8;
    v = *(s32 *)p;
    if (v < D_020071FC && v != 0) {
        if (sub_0801D3AC(arg0) <= 0) {
            p = *(u8 **)arg0 + 0x170;
            sub_08000278(arg0 + *(s16 *)p, *(s32 *)(p + 4));
        } else {
            p = *(u8 **)arg0 + 0x128;
            sub_08000278(arg0 + *(s16 *)p, *(s32 *)(p + 4));
        }
    }
}

extern u8 *sub_0801E6C8(void *);
extern void sub_08020824(void *);
void sub_08020884(u8 *arg0) {
    u8 *p1;
    p1 = *(u8 **)arg0;
    p1 += 0x188;
    sub_08000278(arg0 + *(s16 *)p1, *(s32 *)(p1 + 4));
    if (sub_0801E6C8(arg0)[8] & 1) {
        sub_08020824(arg0);
    }
    if ((sub_0801E6C8(arg0)[8] >> 1) & 1) {
        p1 = *(u8 **)arg0;
        p1 += 0x160;
        sub_08000278(arg0 + *(s16 *)p1, *(s32 *)(p1 + 4));
    }
}
