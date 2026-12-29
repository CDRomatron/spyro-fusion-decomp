typedef struct { s32 x, y; } Pair;
typedef struct { s16 delta; s16 idx; void (*fn)(); } VtEntry;
extern void *sub_0802C9A4(void);
extern s32 sub_0802CE18(u8 *);
extern u8 sub_0800D92C(u8 *);
extern void sub_080070F0(s32);
extern void sub_0801C77C(u8 *);
void sub_0802CED4(u8 *o) {
    *(Pair *)(o + 0x268) = *(Pair *)sub_0802C9A4();
    if ((sub_0802CE18(o) << 24) != 0 && *(u32 *)(o + 0x1E4) != 9 && (sub_0800D92C(o) << 24) != 0) {
        VtEntry *vt = (VtEntry *)(*(u8 **)o + 0x170);
        u8 *target = o + vt->delta;
        vt->fn(target);
        sub_080070F0(0);
    }
    sub_0801C77C(o);
}

typedef struct { s32 a, b, c; } S3;
typedef struct { S3 v; s32 d; } S4;
typedef struct { u8 pad[0xC]; S4 s; } D;
void sub_0802D464(D *dst, S4 *src) {
    dst->s = *src;
}

extern void *D_02005990;
extern void *gBaseObjectVtable;
extern void sub_0801B634(void *);
extern void sub_0802B424(void *, s32);
extern void sub_08036DB4(void *);
void sub_0802D474(void *o, s32 flags) {
    *(void **)o = &D_02005990;
    sub_0801B634(o);
    sub_0802B424((u8 *)o + 0x48, 2);
    *(void **)((u8 *)o + 0x1C) = &gBaseObjectVtable;
    *(void **)o = &gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(o);
}

extern u8 D_0805DC1C;
extern void sendGameMessage(void *);
void sub_0802C780(u8 *o) {
    if (*(u8 *)*(void **)(o + 0x1C0) != 0) sendGameMessage(&D_0805DC1C);
}
