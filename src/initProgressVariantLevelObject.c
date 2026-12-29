/* identical to initProgressVariantObject (matched), with its names changed by decompdecomp */
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct {
    void *vt;
    u8 pad4[0x158];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 5;
    u8 pad15D[0x43];
    s32 f1A0;
    s32 f1A4;
    u8 pad1A8[0x18];
    void *f1C0;
    u8 pad1C4[0x18];
    s32 f1DC;
    s32 f1E0;
    s32 f1E4;
    u8 f1E8;
    u8 f1E9;
    u16 f1EA[16];
    s32 f20C;
    void *f210;
    void *f214;
    void *f218;
    void *f21C;
} Obj;

extern u8 D_02002D08[];
void *initSpriteLevelObject(Obj *o, void *a1, void *pos, u8 a3, Byte1 a4);
void *getGameProgress(void);
s32 getCurrentWorld(void *);
s32 getCurrentLevelIndex(void *);
s32 sub_08014BE8(void *, s32, s32, u8);
void sub_0802B1D4(void *, void *);
void *allocateObject(s32);
void *sub_08019D04(void *);
void sub_0800DBA0(Obj *, void *);
void sub_0800DCFC(Obj *, u32);
void sub_0801695C(Obj *);

/**
 * Initializes a progress-dependent level object (alternate variant): sets up base state, stores
 * variant pointers, selects a variant by current progress count, and optionally attaches and
 * configures a child sprite object.
 */
Obj *initProgressVariantLevelObject(Obj *o, void *a1, void *a2, void *a3, void *a4, void *pos, Byte1 childEnabled, s32 progressScale, s32 startValue, Byte1 baseA9, Byte1 baseAA)
{
    u8 childEnabledFlag = childEnabled.b;
    u8 baseA9Flag = baseA9.b;
    u8 baseAAFlag = baseAA.b;
    s32 world, level, progressCount;
    s32 i;
    s32 oneValue;

    initSpriteLevelObject(o, a1, pos, baseA9Flag, (Byte1){baseAAFlag});
    o->vt = D_02002D08;
    o->f1E0 = startValue;
    o->f1E4 = startValue;
    o->f1E8 = childEnabledFlag;
    o->f1E9 = 0;
    o->f210 = a1;
    o->f214 = a2;
    o->f218 = a3;
    o->f21C = a4;
    world = getCurrentWorld(getGameProgress());
    level = getCurrentLevelIndex(getGameProgress());
    progressCount = sub_08014BE8(getGameProgress(), world, level, 0);
    o->f1DC = progressScale * progressCount;
    oneValue = 1;
    o->f1A4 = oneValue;
    o->f1A0 = oneValue;
    if (progressCount == 2)
        sub_0802B1D4(o->f1C0, a2);
    else if (progressCount > 2)
        sub_0802B1D4(o->f1C0, a3);
    if (o->f1E8) {
        s32 flagOn = 1;
        sub_0800DBA0(o, sub_08019D04(allocateObject(0x30)));
        o->b1 = flagOn;
        o->b2 = 0;
        sub_0800DCFC(o, 0x3F);
        sub_0801695C(o);
    } else {
        o->b1 = 0;
        o->b2 = 0;
    }
    for (i = 0; i < 16; i++)
        o->f1EA[i] |= 0xFFFF;
    o->f20C = 0;
    return o;
}
