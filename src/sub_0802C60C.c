extern u32 sub_08000278(void *, s32);
extern void applyObjectStateById(u8 *, s32, u8);
extern s32 sub_0802C3CC(void *);
extern s32 sub_0802C3B4(void);
typedef struct { u8 *ptr; } Obj;
static inline u32 Call(Obj *a) {
    u8 *p = a->ptr + 0xC8;
    return sub_08000278((u8*)a + *(s16*)p, *(s32*)(p+4));
}
void sub_0802C4B4(Obj *arg0) {
    if (((u8)sub_0802C3B4() != 0 && ((Call(arg0) >> 4) & 1) == 0)
        || ((u8)sub_0802C3CC(arg0) != 0 && ((Call(arg0) >> 5) & 1) == 0))
        applyObjectStateById(arg0, 1, 0);
}

typedef struct { s32 x, y; } Pair;
typedef struct { s16 delta; s16 idx; void (*fn)(); } Vt5AC;
extern void *sub_0802C0A0(void);
extern s32 sub_0802C268(u8 *);
extern s32 sub_0800D8EC(u8 *);
extern void sub_080070E4(s32);
extern void sub_0801C77C(u8 *);
void sub_0802C5AC(u8 *o) {
    Pair *r;
    Pair v;
    Vt5AC *vt;
    r = (Pair *)sub_0802C0A0();
    v = *r;
    *(Pair *)(o + 0x25C) = v;
    if ((sub_0802C268(o) << 24) != 0 && *(u32 *)(o + 0x1E4) != 9 && *(u32 *)(o + 0x1E4) != 6 && (sub_0800D8EC(o) << 24) != 0) {
        vt = (Vt5AC *)(*(u8 **)o + 0xC8);
        sub_08000278(o + vt->delta, (s32)vt->fn);
        sub_080070E4(0);
    }
    sub_0801C77C(o);
}

extern void drawLevelObject(void);
typedef struct { u8 pad[0x18]; s16 delta; u16 pad2; s32 fn; } Vt60C;
void sub_0802C60C(u8 *o) {
    u8 *p;
    Vt60C *vt;
    drawLevelObject();
    p = *(u8 **)(o + 0x258);
    vt = (Vt60C *)(*(u8 **)p);
    sub_08000278(p + vt->delta, vt->fn);
}
