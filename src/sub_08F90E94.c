u8 sub_08F9758C(s32 *, s32 *);
void mpInitSprite(u8 *, s32 *);
void mpDrawSprite(u8 *, s32 *, s32 *, s32 *, s32);
void mpDestroySprite(u8 *, s32);
extern void *D_03000674[];
extern s32 gMpSpriteScaleOne;
struct AB { s32 a, b; };
void sub_08F90E94(u8 *o, struct AB *p) {
    u8 buf[0x38];
    struct AB ab = *p;
    if (sub_08F9758C(&ab.a, &ab.b)) {
        void **arr = D_03000674;
        u32 v = *(u32 *)(o + 0xC4);
        mpInitSprite(buf, arr[v]);
        mpDrawSprite(buf, &ab.a, &gMpSpriteScaleOne, &gMpSpriteScaleOne, 0);
        mpDestroySprite(buf, 2);
    }
}

void sub_08F9633C(u8 *, s32, s32);
extern void *D_03000684[];
void sub_08F90C04(u8 *o, s32 a1, s32 a2) {
    *(s32 *)(o + 0xE0) = a1;
    if (a1 >= 0) {
        s32 v = (s32)D_03000684[a1];
        if (v != 0) sub_08F9633C(o + 0x8C, v, 0);
    }
    if (a2 == -1) *(s32 *)(o + 0xE4) = 0x258;
    else *(s32 *)(o + 0xE4) = a2;
}

typedef struct { s32 a, b, c; } S3;
extern S3 D_0200E94C;
extern S3 D_0200E928;
s32 sub_08F8DA58(s32);
s32 mpGetString(s32 **);
void sub_08F93920(s32);
void sub_08F90BAC(u8 *o, u8 *p, s32 mode) {
    s32 d8;
    *(s32 *)(p + 0x18) = mode;
    *(u8 **)(o + 0xD0) = p;
    *(s32 *)(o + 0xD4) = *(s32 *)(p + 4) - *(s32 *)(o + 4);
    d8 = *(s32 *)(p + 8) - *(s32 *)(o + 8);
    *(s32 *)(o + 0xD8) = d8;
    if (mode == 2) {
        if (sub_08F8DA58(d8) == *(s32 *)(o + 0xC4)) {
            S3 s = D_0200E94C;
            s.c = mpGetString((s32 **)0x0200E9E0);
            sub_08F93920((s32)&s);
        }
    }
}

void mpPaddleReleaseHeldSprite(u8 *o) {
    u8 *p = *(u8 **)(o + 0xD0);
    *(s32 *)(p + 0x18) = 0;
    {
        S3 s = D_0200E928;
        s.c = (s32)p;
        sub_08F93920((s32)&s);
    }
    *(u8 **)(o + 0xD0) = NULL;
}
