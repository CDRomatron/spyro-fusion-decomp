typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
extern u8 D_080DD0E0[];
void *sub_08036DBC(s32);
u8 *sub_08021300(void *, void *, Vec2i, Byte1, Byte1, s32);
void sub_08012028(void *, s32);

static inline void SetPos(u8 *o, Vec2i *v) { s32 x = v->x; s32 y = v->y; *(s32 *)(o + 0x178) = x; *(s32 *)(o + 0x17C) = y; }

void sub_080178B8(u8 *o)
{
    Vec2i pos = *(Vec2i *)(o + 0x178);
    u8 *n;
    {
        void *m = sub_08036DBC(0x1E4);
        void *d = D_080DD0E0;
        Vec2i p = pos;
        n = sub_08021300(m, d, p, (Byte1){{0},{}}, (Byte1){{0},{}}, 0);
    }
    if (n) {
        pos.x -= 0x2300;
        pos.y += 0xA00;
        SetPos(n, &pos);
        sub_08012028(n, 2);
    }
}
