typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 pad[0x178]; Vec2i pos; u8 pad2[0x258 - 0x180]; s32 slots[6]; } Obj;
extern void *sub_08036DBC(s32);
extern void *sub_08021300(void *, void *, Vec2i, Byte1, Byte1, void *);
extern void sub_08012028(s32, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern u8 D_080DD1E8[], D_080E890C[], D_080E88E8[];

static inline void AddY(Vec2i *v, s32 dy) { v->y += dy; }

void sub_0802BA90(Obj *o)
{
    Vec2i pos;
    s32 v;
    s32 i;
    pos = o->pos;
    v = 0;
    AddY(&pos, -0x1000);
    v = (s32)sub_08021300(sub_08036DBC(0x1E4), D_080DD1E8, pos, (Byte1){v}, (Byte1){v}, D_080E890C);
    if (v)
        sub_08012028(v, 2);
    for (i = 0; i <= 5; i++) {
        if (o->slots[i] == 0) {
            o->slots[i] = v;
            break;
        }
    }
    sub_08029B0C(sub_08029C8C(), D_080E88E8, 0x100);
}
