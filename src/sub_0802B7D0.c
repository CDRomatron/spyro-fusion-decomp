typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 pad[0x10]; s16 delta; s16 pad2; void (*fn)(void *, Vec2i *, Vec2i *, Vec2i *, s32); } VtB;
typedef struct { u8 pad[8]; u8 *hdr; u8 pad2[0x24]; VtB *vt; } ObjB;
typedef struct {
    u8 pad0[4];
    s32 count;
    ObjB **objs;
    Vec2i *pos;
    s32 *ids;
    u8 pad14[4];
    u8 *x18;
    u8 pad1c[8];
    s32 x24;
    u8 f28;
    u8 f29;
    u8 f2A;
} MgrB;
s32 sub_08000260(s32 a, s32 b);
void sub_0802B898(Vec2i *p);

void sub_0802B7D0(MgrB *m) {
    Vec2i sc[2];
    Vec2i pos;
    s32 r;
    s32 i, k;
    ObjB *o;
    u8 *h;
    s32 w, hh;
    if (m->f29 == 0) return;
    if (m->f2A != 0 && m->x18[0x10] == 0) return;
    i = 0;
    if (i < m->count) {
        k = 0x100;
        do {
            s32 base = (s32)m->ids;
            s32 off = i * 4;
            s32 *id = (s32 *)(off + base);
            r = sub_08000260(m->x24, *id);
            if (r == 0) {
                pos = m->pos[i];
                sub_0802B898(&pos);
                o = m->objs[i];
                h = o->hdr + 0xC;
                w = h[4] >> 1;
                hh = h[5] >> 1;
                if (pos.x >= -w && pos.x < w + 0xF0 && pos.y >= -hh && pos.y < hh + 0xA0) {
                    sc[0].x = k;
                    sc[0].y = k;
                    sc[1].x = k;
                    sc[1].y = k;
                    o->vt->fn((u8 *)o + o->vt->delta, &pos, &sc[0], &sc[1], r);
                }
            }
            i++;
        } while (i < m->count);
    }
}
