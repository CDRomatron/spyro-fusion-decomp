typedef struct { s32 a, b, c; } Info;
typedef struct { Info in; Info tmp; } InfoPair;
extern void playSpriteAnimation(void *, void *, s32);
extern void setInterpPosition(void *, Info *);
extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern u8 D_0829AACC[];

void sub_0800437C(u8 *p) {
    InfoPair s;
    s32 *timer = (s32 *)(p + 0x208);
    if (*timer == 0) {
        playSpriteAnimation(*(void **)(p + 0x1C0), D_0829AACC, 0);
        memset(&s.tmp, 0, 0xC);
        s.tmp.a = *(s32 *)(*(u8 **)(p + 0x1BC) + 0xC);
        s.tmp.b = 0x40;
        memcpy(&s.in, &s.tmp, 0xC);
        setInterpPosition(*(void **)(p + 0x1BC), &s.in);
        *timer = 10;
        *(s32 *)(p + 0x20C) = 2;
    }
}
