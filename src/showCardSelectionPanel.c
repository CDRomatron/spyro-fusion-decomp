extern void sub_0801B4DC(void *, s32);
extern void addScreenObject(u8 *, s32, u8);
extern s32 allocateObject(s32);
extern s32 initCardAlbum(s32, u32, s32, void *);
extern u8 D_080D850C[];

void showCardSelectionPanel(u8 *o) {
    s32 v = *(s32 *)(o + 0x30);
    if (v != 0) {
        sub_0801B4DC(o, v);
        *(s32 *)(o + 0x30) = 0;
    }
    *(s32 *)(o + 0x30) = initCardAlbum(allocateObject(0x108), (u32)&D_080D850C, *(s32 *)(o + 0x2C), o + 0x1C);
    addScreenObject(o, *(s32 *)(o + 0x30), 1);
}

s32 sub_0802F5BC(s32 **arg0) {
    s32 r = 0;
    s32 *p = *arg0;
    if (p[2] != p[0])
        r = p[1] != p[3];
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
    s->vt->fn((u8 *)s + s->vt->thisOfs, s->flipY ^ 1);
    sub_0802F8F4(o);
}

typedef struct {
    s16 x;
    s16 y;
    u8 hx;
    u8 hy;
} OffsInfo;

void sub_0802FD4C(u8 *o, s32 *pos) {
    OffsInfo *inf = (OffsInfo *)(o + 0x170);
    s32 dx = (inf->x << 8) + (inf->hx << 7);
    s32 dy = (inf->y << 8) + (inf->hy << 7);
    SprObj *s;
    s32 v;
    v = pos[0];
    s = *(SprObj **)(o + 0x1C0);
    if (s->flipX)
        pos[0] = v - dx;
    else
        pos[0] = v + dx;
    v = pos[1];
    if (s->flipY)
        pos[1] = v - dy;
    else
        pos[1] = v + dy;
}
