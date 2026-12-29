typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2s;
extern u8 D_080DD138[];
void *allocateObject(s32);
void *initLevelObjectBase(u8 *, u8 *, Vec2s, Byte1, Byte1, s32);
void setObjectState(void *, s32);
typedef struct { u8 pad[0x38]; s16 delta; s16 idx; void (*fn)(void *, s32); } VT41;
void sub_080041B8(u8 *o) {
    Vec2s pos;
    Vec2s *pp = &pos;
    Byte1 z;
    s32 a, b, v;
    u8 *q;
    void *alloc;
    void *p;
    VT41 *vt;
    q = o + 0x178;
    a = *(s32 *)(q + 4);
    b = *(s32 *)q;
    pp->x = b;
    z.b = 0;
    pp->y = a;
    v = 0;
    pp->y = *(volatile s32 *)&pp->y + 0x1E00;
    alloc = allocateObject(0x1E4);
    v = (s32)initLevelObjectBase(alloc, D_080DD138, pos, z, z, v);
    if (v != 0) {
        p = *(void **)((u8 *)v + 0x1C0);
        vt = *(VT41 **)((u8 *)p + 0x30);
        vt->fn((u8 *)p + vt->delta, 0);
        setObjectState(v, 2);
    }
}
