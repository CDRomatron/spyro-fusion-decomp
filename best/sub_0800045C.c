typedef struct { s32 x0, x4; } Pair;
extern Pair D_0803C7B4;
void call78(void *, void *);
void sub_08019578(void *, u8 *);
static inline void Docall(u8 *e) {
    u8 *v = *(u8 **)e;
    call78(e + *(s16 *)(v + 0x10), *(void **)(v + 0x14));
}
void sub_0800045C(u8 *o, u8 *a) {
    u8 *flag = o + 0x80;
    if (o[0x81]) {
        if (*a & 1) {
            s32 idx, page, ok = 0;
            idx = *(s32 *)(o + 0x70);
            page = *(s32 *)(o + 0x74);
            if (idx >= 0 && idx < *(s32 *)(o + 0x3C + page*4)) ok = 1;
            if (ok) {
                if (!*flag) {
                    u8 *e = *(u8 **)(o + 0x44 + (page*20 + idx*4));
                    *(s32 *)(o + 0x78) = *(s32 *)(e + 4);
                    *(s32 *)(o + 0x7C) = *(s32 *)(e + 8);
                    *(s32 *)(e + 4) = D_0803C7B4.x0;
                    *(s32 *)(e + 8) = D_0803C7B4.x4;
                    Docall(*(u8 **)(o + 0x44 + (page*20 + idx*4)));
                    *flag = 1;
                } else {
                    u8 *e = *(u8 **)(o + 0x44 + (page*20 + idx*4));
                    *(s32 *)(e + 4) = *(s32 *)(o + 0x78);
                    *(s32 *)(e + 8) = *(s32 *)(o + 0x7C);
                    Docall(e);
                    *flag = 0;
                }
            }
        }
        if (!*flag) {
            u8 b = *a;
            if (b & 0xC0) {
                s32 np = *(s32 *)(o + 0x74) ^ 1;
                if (*(s32 *)(o + 0x3C + np*4)) *(s32 *)(o + 0x74) = np;
                if (*(s32 *)(o + 0x70) < 0)
                    *(s32 *)(o + 0x70) = *(s32 *)(o + 0x3C + *(s32 *)(o + 0x74)*4) - 1;
                if (*(s32 *)(o + 0x70) > *(s32 *)(o + 0x3C + *(s32 *)(o + 0x74)*4) - 1)
                    *(s32 *)(o + 0x70) = 0;
            }
            if (b & 0x20) {
                s32 p = *(s32 *)(o + 0x74);
                *(s32 *)(o + 0x70) += (p ? 1 : -1);
                if (*(s32 *)(o + 0x70) < 0)
                    *(s32 *)(o + 0x70) = *(s32 *)(o + 0x3C + p*4) - 1;
                if (*(s32 *)(o + 0x70) > *(s32 *)(o + 0x3C + p*4) - 1)
                    *(s32 *)(o + 0x70) = 0;
            }
            if (b & 0x10) {
                s32 p = *(s32 *)(o + 0x74);
                *(s32 *)(o + 0x70) += (p ? -1 : 1);
                if (*(s32 *)(o + 0x70) < 0)
                    *(s32 *)(o + 0x70) = *(s32 *)(o + 0x3C + p*4) - 1;
                if (*(s32 *)(o + 0x70) > *(s32 *)(o + 0x3C + p*4) - 1)
                    *(s32 *)(o + 0x70) = 0;
            }
            {
                s32 idx2 = *(s32 *)(o + 0x70), page2 = *(s32 *)(o + 0x74), ok2 = 0;
                if (idx2 >= 0 && idx2 < *(s32 *)(o + 0x3C + page2*4)) ok2 = 1;
                if (ok2) {
                    u8 *e = *(u8 **)(o + 0x44 + (page2*20 + idx2*4));
                    u8 *dst = *(u8 **)(o + 0x6C);
                    *(s32 *)(dst + 4) = *(s32 *)(e + 4);
                    *(s32 *)(dst + 8) = *(s32 *)(e + 8);
                }
            }
            Docall(*(u8 **)(o + 0x6C));
        }
    }
    sub_08019578(o, a);
}
