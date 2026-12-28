typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;

void *sub_08036DBC(s32);
void sub_08005F14(void *, s32);
s32 sub_08005F20(void *);
void sub_08012028(void *, s32);
void *sub_08021300(void *, void *, Vec2i, Byte1, Byte1, s32);
void sub_0802162C(void *);
extern u8 D_02006924[];
extern u8 D_080DD088[];

static inline void AddV(Vec2i *v, s32 dx, s32 dy) { v->x += dx; v->y += dy; }

void sub_0801719C(u8 *o)
{
    Vec2i pos;
    void *r;
    pos = *(Vec2i *)(o + 0x178);
    AddV(&pos, -0x2D00, 0x3C00);
    r = sub_08021300(sub_08036DBC(0x1E4), D_080DD088, pos, (Byte1){0}, (Byte1){0}, 0);
    if (r != NULL) {
        if (*(*(u8 **)(o + 0x1C0) + 0x28) != 0)
            sub_0802162C(r);
        sub_08012028(r, 2);
        sub_08005F14(D_02006924, sub_08005F20(D_02006924) / 2);
    }
}
