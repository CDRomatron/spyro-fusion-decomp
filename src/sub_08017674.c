typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 v; } Fx;
typedef struct { s32 x; Fx y; } Vec2i;
typedef struct { s32 w[11]; } Blk44;
s32 getRandomNumber(void);
s32 modulo(s32, s32);
void *allocateObject(s32);
void *initLevelObjectBase(void *, void *, Vec2i, Byte1, Byte1, s32);
void setObjectState(void *, s32);
extern Blk44 D_0805E098;

static inline void SetY(Vec2i *v, Fx y) { v->y = y; }

void sub_08017674(u8 *o)
{
    Vec2i pos = *(Vec2i *)(o + 0x178);
    Blk44 d;
    void *n;
    pos.x += (modulo(getRandomNumber(), 0x50) - 0x28) << 8;
    SetY(&pos, (Fx){0});
    d = D_0805E098;
    n = initLevelObjectBase(allocateObject(0x1E4), &d, pos, (Byte1){0}, (Byte1){0}, 0);
    if (n)
        setObjectState(n, 2);
}
