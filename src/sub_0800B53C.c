void updateScriptSequence(void *);
void sub_08005D40(void *);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);
extern u8 D_080E89A8[];
struct S6C04 { u8 pad[0xC]; u8 flags; };
extern struct S6C04 gInput;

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
    updateScriptSequence(arg0);
    switch (*(s32 *)(arg0 + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(arg0);
        if (gInput.flags & 1) {
            playSound(getSoundPlayer(), D_080E89A8, 0x100);
        }
        break;
    }
}

void sub_0800AFBC(struct Bmp *arg0) {
    vu16 zero;
    u8 *dst = arg0->dst;
    u32 i;
    for (i = 0; i < arg0->height; i++) {
        vu32 *dma;
        zero = 0;
        dma = (vu32 *)0x040000D4;
        dma[0] = (u32)&zero;
        dma[1] = (u32)dst;
        dma[2] = (arg0->width >> 1) | 0x81000000;
        dma[2];
        dst += arg0->stride * 2;
    }
}

void sub_0800AF78(struct Bmp *arg0, u8 *src) {
    u8 *dst = arg0->dst;
    u32 i;
    for (i = 0; i < arg0->height; i++) {
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)src;
        dma[1] = (u32)dst;
        dma[2] = (arg0->width >> 1) | 0x80000000;
        dma[2];
        src += arg0->width;
        dst += arg0->stride * 2;
    }
}
