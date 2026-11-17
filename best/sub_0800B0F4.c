void sub_08005C14(void *);
void sub_08005D40(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);
u8 sub_0800AF50(void *);
extern u8 D_080E89A8[];

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };

struct Bmp {
    struct VObj *obj;
    u8 pad[0xC];
    u16 width;
    u16 height;
    u8 pad2[0xA8 - 0x14];
    u8 *dst;
    u32 padAC;
    s32 stride;
};

void sub_0800B53C(u8 *arg0) {
    sub_08005C14(arg0);
    switch (*(s32 *)(arg0 + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(arg0);
        if (*((u8 *)0x02006C04 + 0xC) & 1) {
            sub_08029B0C(sub_08029C8C(), D_080E89A8, 0x100);
        }
        break;
    }
}

void sub_0800B0F4(struct Bmp *arg0) {
    if (sub_0800AF50(arg0)) {
        struct VObj *o;
        arg0->dst = 0;
        o = arg0->obj;
        if (o != NULL) {
            struct VEntry *vt = o->vt;
            vt[1].fn((u8 *)o + vt[1].delta, 3);
        }
        arg0->obj = 0;
    }
}

void sub_0800AFBC(struct Bmp *arg0) {
    vu16 zero;
    u8 *dst = arg0->dst;
    u32 i;
    for (i = 0; i < arg0->height; i++) {
        zero = 0;
        ((vu32 *)0x040000D4)[0] = (u32)&zero;
        ((vu32 *)0x040000D4)[1] = (u32)dst;
        ((vu32 *)0x040000D4)[2] = (arg0->width >> 1) | 0x81000000;
        ((vu32 *)0x040000D4)[2];
        dst += arg0->stride * 2;
    }
}

void sub_0800AF78(struct Bmp *arg0, u8 *src) {
    u8 *dst = arg0->dst;
    u32 i;
    for (i = 0; i < arg0->height; i++) {
        ((vu32 *)0x040000D4)[0] = (u32)src;
        ((vu32 *)0x040000D4)[1] = (u32)dst;
        ((vu32 *)0x040000D4)[2] = (arg0->width >> 1) | 0x80000000;
        ((vu32 *)0x040000D4)[2];
        src += arg0->width;
        dst += arg0->stride * 2;
    }
}
