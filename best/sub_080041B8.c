typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2s;
extern u8 D_080DD138[];
void *sub_08036DBC(s32);
void *sub_08021300(u8 *, u8 *, Vec2s, Byte1, Byte1, s32);
void sub_08012028(void *, s32);
typedef struct { u8 pad[0x38]; s16 delta; s16 idx; void (*fn)(void *, s32); } VT41;
void sub_080041B8(u8 *o) {
    Vec2s pos;
    Vec2s *pp = &pos;
    Byte1 z;
    u8 *q;
    s32 a, b, y2;
    void *alloc;
    void *r;
    void *p;
    VT41 *v;
    q = o + 0x178;
    a = *(s32 *)(q + 4);
    b = *(s32 *)q;
    pp->x = b;
    z.b = 0;
    pp->y = a;
    y2 = pp->y;
    pp->y = y2 + 0x1E00;
    alloc = sub_08036DBC(0x1E4);
    r = sub_08021300(alloc, D_080DD138, pos, z, z, 0);
    if (r != NULL) {
        p = *(void **)((u8 *)r + 0x1C0);
        v = *(VT41 **)((u8 *)p + 0x30);
        v->fn((u8 *)p + v->delta, 0);
        sub_08012028(r, 2);
    }
}
