extern void removeVBlankCallback(void *);
extern void waitForVBlank(void);
extern void sub_08000BE8(void);

void sub_08000CF0(void) {
    if (*(s32 *)0x02000004 != 0) {
        removeVBlankCallback((void *)sub_08000BE8);
        waitForVBlank();
    }
}

typedef struct { s32 bits; u32 *data; } BitSet;
void sub_08001F00(BitSet *b) {
    s32 n = b->bits / 32 + 1;
    s32 i;
    u32 *p;
    if (n > 0) {
        p = b->data;
        i = n;
        do { *p++ = 0; } while (--i);
    }
}

u32 sub_0800201C(u8 *arg0) {
    s32 r4;
    u8 *p;
    s32 x;
    u8 f;
    u32 flag;
    u32 tmp;
    u32 v;
    r4 = *(s32 *)(arg0 + 8);
    p = (u8 *)(*(u32 *)(arg0 + 0) + r4);
    x = *p;
    f = *(u8 *)(arg0 + 0xC);
    x &= f;
    flag = (u32)((0 - x) | x) >> 0x1F;
    tmp = (u32)f << 0x18;
    if (f == 1) {
        *(s32 *)(arg0 + 8) = r4 + 1;
        v = 0x80;
    } else {
        v = tmp >> 0x19;
    }
    *(u8 *)(arg0 + 0xC) = (u8)v;
    return flag;
}

typedef struct { s32 a; s32 type; } Sub1A0;
s32 sub_08002218(u8 *o) {
    Sub1A0 *s = (Sub1A0 *)(o + 0x1A0);
    s32 r = 0;
    if (s->type == 0x18) r = 1;
    return r;
}
