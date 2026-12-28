u8 sub_0802F5BC(void **arg0) {
    s32 r = 0;
    s32 *p = *arg0;
    if (p[2] != p[0]) {
        s32 d = p[1] - p[3];
        r = (u32)(-d | d) >> 31;
    }
    return r;
}

typedef struct {
    u8 pad[0x20];
    s16 thisOfs;
    u16 pad22;
    void (*fn)(void *, s32);
} VEntry;
typedef struct {
    u8 pad[0x28];
    u8 flipX;
    u8 flipY;
    u8 pad2A[6];
    VEntry *vt;
} SprObj;
extern void sub_0802F8F4(void *);
void sub_0802F948(u8 *o) {
    SprObj *s = *(SprObj **)(o + 0x1C0);
    s32 f = s->flipY ^ 1;
    s->vt->fn((u8 *)s + s->vt->thisOfs, f);
    sub_0802F8F4(o);
}

typedef struct { s16 x; s16 y; u8 hx; u8 hy; } OffsInfo;
void sub_0802FD4C(u8 *o, s32 *pos) {
    OffsInfo *inf = (OffsInfo *)(o + 0x170);
    s32 dx, dy;
    SprObj *s;
    s32 v, r;
    dx = (inf->hx << 7) + (inf->x << 8);
    dy = (inf->hy << 7) + (inf->y << 8);
    v = pos[0];
    s = *(SprObj **)(o + 0x1C0);
    r = v + dx;
    if (s->flipX)
        r = v - dx;
    pos[0] = r;
    v = pos[1];
    r = v + dy;
    if (s->flipY)
        r = v - dy;
    pos[1] = r;
}
