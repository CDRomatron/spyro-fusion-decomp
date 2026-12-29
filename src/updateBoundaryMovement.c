typedef struct { s16 delta; s16 pad; u32 (*fn)(void *); } VEnt;
typedef struct { u8 pad[0xC8]; VEnt getFlags; u8 pad2[0x130 - 0xD0]; VEnt e130; } VTbl;
typedef struct { VTbl *vt; } Obj;
typedef struct { s32 a, b, c; } Triple;

extern s32 setInterpPosition(s32, const void *);
extern u8 isPastBottomBoundary(void *);
extern u8 isPastTopBoundary(void *);
extern u8 isPastLeftBoundary(void *);
extern u8 isPastRightBoundary(void *);
extern void sub_0801D3C8(u8 *, s32, u8);
extern const Triple D_0805E29C;
extern const Triple D_0805E2A8;
extern const u8 D_0805E2B4[];

static inline u32 GetFlags(Obj *obj)
{
    VEnt *entry = &obj->vt->getFlags;
    return entry->fn((u8 *)obj + entry->delta);
}

static inline void Call130(Obj *obj)
{
    VEnt *entry = &obj->vt->e130;
    entry->fn((u8 *)obj + entry->delta);
}

/**
 * Updates movement when the object hits a screen boundary: applies a boundary response
 * based on direction flags and position, or falls back to the default movement state.
 */
void updateBoundaryMovement(Obj *obj)
{
    Triple offset;
    s32 x;

    if (isPastRightBoundary(obj) && ((GetFlags(obj) >> 4) & 1)) {
        setInterpPosition(*(s32 *)((u8 *)obj + 0x1BC), D_0805E2B4);
        Call130(obj);
        return;
    }
    if (isPastLeftBoundary(obj) && ((GetFlags(obj) >> 5) & 1)) {
        setInterpPosition(*(s32 *)((u8 *)obj + 0x1BC), D_0805E2B4);
        Call130(obj);
        return;
    }
    if (isPastTopBoundary(obj) && ((GetFlags(obj) >> 6) & 1)) {
        setInterpPosition(*(s32 *)((u8 *)obj + 0x1BC) + 0x18, D_0805E2B4);
        Call130(obj);
        return;
    }
    if (isPastBottomBoundary(obj) && ((GetFlags(obj) >> 7) & 1)) {
        setInterpPosition(*(s32 *)((u8 *)obj + 0x1BC) + 0x18, D_0805E2B4);
        Call130(obj);
        return;
    }
    if ((GetFlags(obj) >> 6) & 1) {
        offset = D_0805E29C;
        setInterpPosition(*(s32 *)((u8 *)obj + 0x1BC) + 0x18, &offset);
    } else if ((GetFlags(obj) >> 7) & 1) {
        offset = D_0805E2A8;
        setInterpPosition(*(s32 *)((u8 *)obj + 0x1BC) + 0x18, &offset);
    } else {
        sub_0801D3C8(obj, 1, 0);
    }
}
