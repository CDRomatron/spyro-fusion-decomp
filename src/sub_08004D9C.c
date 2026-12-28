typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) U1;
typedef struct { s32 x, y; } Pair;
typedef struct {
    u8 pad0[0x38];
    s16 adj;
    s16 pad3A;
    void (*fn)(void *, s32);
} VTable;
typedef struct {
    u8 pad0[0x30];
    VTable *vt;
} Child;
typedef struct {
    void *vtable;
    u8 pad4[0x178 - 4];
    Pair f178;
    u8 pad180[0x1C0 - 0x180];
    Child *f1C0;
    u8 pad1C4[0x258 - 0x1C4];
    u8 f258;
    u8 pad259[3];
    s32 f25C;
    void *f260;
    void *f264;
    u8 f268;
    u8 f269;
    u8 pad26A[2];
    s32 f26C;
    s32 f270;
    s32 f274;
    s32 f278;
    s32 f27C;
    s32 f280;
    s32 f284;
} Obj;

void *sub_0801C5A0(void *, s32, Pair, Byte1, Byte1, U1);
void *sub_08036DBC(u32);
void *sub_080162D8(void *, void *);
void *sub_0802B460(void *, void *, void *);
void sub_0800578C(void *);
void sub_0801B668(void *);
extern u8 D_02001D28[], D_082630A0[], D_082BF858[];

static inline void SetPos(Obj *o, s32 x, s32 y) {
    o->f178.x = x;
    o->f178.y = y;
}

u8 *sub_08004D9C(Obj *o, s32 a1, Pair *a2, u8 a3, Byte1 a4, Byte1 a5) {
    u8 b4 = a4.b;
    u8 b5 = a5.b;
    Pair *pos;

    do { sub_0801C5A0(o, a1, *a2, (Byte1){b4}, (Byte1){b5}, (U1){{0},{}}); } while (0);
    o->vtable = D_02001D28;
    o->f258 = a3;
    o->f268 = 0;
    o->f269 = 0;
    o->f274 = -1;
    o->f278 = 0;
    o->f27C = -1;
    do { o->f280 = 0; } while (0);
    o->f284 = 0x78;
    o->f270 = 0;
    o->f26C = 0;
    {
        void **p = &o->f264;
        void *m = sub_08036DBC(0x28);
        void *c = sub_080162D8(sub_08036DBC(0x3C), D_082630A0);
        pos = &o->f178;
        *p = sub_0802B460(m, c, pos);
    }
    {
        void **p = &o->f260;
        void *m = sub_08036DBC(0x28);
        void *c = sub_080162D8(sub_08036DBC(0x3C), D_082BF858);
        *p = sub_0802B460(m, c, pos);
    }
    if (o->f258 != 0) {
        o->f25C = 1;
        {
            s32 x = 0x7800, y = 0x1400;
            pos->x = x;
            o->f178.y = y;
        }
    } else {
        o->f25C = 0;
        {
            s32 x = 0x7800, y = 0x8C00;
            pos->x = x;
            o->f178.y = y;
        }
    }
    o->f1C0->vt->fn((u8 *)o->f1C0 + o->f1C0->vt->adj, 0);
    sub_0800578C(o);
    sub_0801B668(o);
    return o;
}
