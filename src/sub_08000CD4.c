
extern void addVBlankCallback(void *);
extern void sub_08000BE8(void);

void sub_08000CD4(void) {
    if (*(s32 *)0x02000004 != 0) {
        addVBlankCallback((void *)sub_08000BE8);
    }
}

extern s32 sub_08001C50(u8 *, s32);

s32 sub_08001C6C(u8 *arg0) {
    s32 idx = -1;
    s32 cnt = 0;
    s32 i = 0;

    if (cnt < *(s32 *)(arg0 + 0x44)) {
        do {
            s32 *t = (s32 *)(arg0 + 0x60 + (i * 4));
            if (*t > 0 && sub_08001C50(arg0, i) != 0) {
                cnt += 1;
                idx = i;
            }
            i += 1;
        } while (i < *(s32 *)(arg0 + 0x44));
    }
    if (cnt > 1) {
        return -1;
    }
    return idx;
}

typedef struct { s32 bits; u32 *data; } BitSet;

void sub_08001E48(BitSet *b, u32 *dst) {
    s32 n = b->bits / 32 + 1;
    s32 i;
    u32 *src;
    if (n > 0) {
        src = b->data;
        i = n;
        do { *dst++ = *src++; } while (--i);
    }
}

void sub_08001EA4(BitSet *b, u32 *src) {
    s32 n = b->bits / 32 + 1;
    s32 i;
    u32 *dst;
    if (n > 0) {
        dst = b->data;
        i = n;
        do { *dst++ = *src++; } while (--i);
    }
}
