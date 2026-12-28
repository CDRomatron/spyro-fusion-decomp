typedef struct { s32 x, y; } SVec2;
typedef struct { s32 x, y, z; } SVec3;
typedef struct {
    void *f0;
    void *f4;
    s32 f8;
    s32 fC;
    s32 f10;
    SVec3 f14;
    SVec3 f20;
} SpawnCfg;
typedef struct { u8 pad0[0xC]; s32 fC; } SpawnBase;
typedef struct {
    u8 pad0[0x178];
    SVec2 pos;
    u8 pad180[0x1BC - 0x180];
    SpawnBase *f1BC;
    u8 pad1C0[0x268 - 0x1C0];
    void *slots[3];
    SpawnCfg cfgs[3];
    u8 pad2F8[4];
    s32 count;
} Spawner;

extern u8 D_082CAEA0[];
extern u8 D_082CAEB8[];
void *sub_08036DBC(s32);
void *sub_080185D8(void *, SpawnCfg *, SVec2);
void sub_08012028(void *, s32);

static inline s32 AddTiles(s32 base, s32 n) {
    return (n << 8) + base;
}

void sub_0801DFAC(Spawner *o) {
    SVec2 pos = o->pos;
    void *obj;
    s32 i;

    pos.x -= 0xC00;
    (&pos)->y -= 0x2B00;
    obj = NULL;
    o->count /= 2;
    if (o->count < 3)
        o->count = 3;
    if (o->count > 6)
        o->count = 6;
    {
        SpawnCfg s = {
            f0: D_082CAEB8, f4: D_082CAEA0, f8: 1, fC: 0x27,
            f14: { AddTiles(o->f1BC->fC, o->count), o->count << 8, o->count << 8 },
            f20: { -0x200, 0x31, 0x700 }
        };

        for (i = 0; i < 3; i++) {
            if (o->slots[i] == NULL) {
                o->slots[i] = obj;
                o->cfgs[i] = s;
                obj = sub_080185D8(sub_08036DBC(0x1E4), &o->cfgs[i], pos);
                break;
            }
        }
    }
    if (obj != NULL)
        sub_08012028(obj, 2);
    o->count = 0;
}
