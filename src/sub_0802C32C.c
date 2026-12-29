typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;
void *allocateObject(s32 a);
void *initLevelObjectBase(void *a, void *d, Vec2i pos, Byte1 e, Byte1 f, void *g);
void setObjectState(void *o, s32 v);
s32 getSoundPlayer(void);
void playSound(s32 a, void *b, s32 c);
extern u8 D_080DD164[];
extern u8 D_080E8900[];
extern u8 D_080E890C[];

static inline Vec2i GetPos_C32C(u8 *o) { return *(Vec2i *)(o + 0x178); }

void sub_0802C32C(u8 *o) {
    Vec2i pos = GetPos_C32C(o);
    s32 r;
    s32 i;
    void **p;
    Byte1 z;
    pos.x += 0x1400;
    r = 0;
    z.b = r;
    r = (s32)initLevelObjectBase(allocateObject(0x1E4), D_080DD164, pos, z, z, D_080E890C);
    if (r != 0) {
        playSound(getSoundPlayer(), D_080E8900, 0x100);
        setObjectState((void *)r, 2);
    }
    i = 0;
    p = (void **)(o + 0x264);
    goto test;
loop:
    i++;
    if (i > 3) return;
    {
        s32 off = i * 4;
        p = (void **)(o + 0x264);
        p = (void **)((u8 *)p + off);
    }
test:
    if (*p != NULL) goto loop;
    *p = (void *)r;
}
