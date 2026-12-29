
/* ---- sub_08F745BC ---- */
extern u8 D_03000F84[];
void sub_08F748B4(void *o, s32 a, u8 b, s32 c, s32 d);
void **sub_08F745BC(void **o, s32 a, u8 b, s32 c, s32 d) {
    sub_08F748B4(o, a, b, c, d);
    *o = D_03000F84;
    return o;
}

/* ---- sub_0801695C ---- */
typedef struct { s32 x, y, z; } Vec3;
extern Vec3 D_0805E000;
extern Vec3 D_0805E00C;
void setInterpPosition(void *, Vec3 *);
void sub_0801695C(u8 *p) {
    Vec3 v;
    if (*(*(u8 **)(p + 0x1C0) + 0x28)) {
        v = D_0805E000;
        setInterpPosition(*(void **)(p + 0x1BC), &v);
    } else {
        v = D_0805E00C;
        setInterpPosition(*(void **)(p + 0x1BC), &v);
    }
}

/* ---- sub_080168D0 ---- */
typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_080DD240[];
void *allocateObject(s32);
void *initLevelObjectBase(void *, void *, s32, s32, Byte1, Byte1, s32);
void setObjectState(void *, s32);
void sub_080168D0(u8 *p) {
    s32 x = *(s32 *)(p + 0x178);
    s32 y = *(s32 *)(p + 0x17C);
    void *o = initLevelObjectBase(allocateObject(0x1E4), D_080DD240, x, y, (Byte1){0}, (Byte1){0}, 0);
    if (o)
        setObjectState(o, 2);
    *(s32 *)(p + 0x1E0) = *(s32 *)(p + 0x1E4);
}

/* ---- sub_08016620 ---- */
extern u8 D_02002CC8[];
void sub_08036DA4(void *);
void sub_08019894(void *, s32);
void sub_08016620(u8 *p, s32 a) {
    *(s32 *)p = (s32)&D_02002CC8;
    if (*(void **)(p + 0x38))
        sub_08036DA4(*(void **)(p + 0x38));
    sub_08019894(p, a);
}
