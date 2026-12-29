typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Flex1;
typedef struct { s32 a; s32 b; } Pair;
void *allocateObject(s32 a);
void *initLevelObjectBase(void *a, void *b, Pair p, Flex1 e, Flex1 f, s32 g);
void sub_0802162C(void);
void setObjectState(void *o, s32 v);
s32 getSoundPlayer(void);
void playSound(s32 a, s32 b, s32 c);
extern u8 D_080DD0B4[];

static inline void *Spawn_B6F0(void *m, void *d, Pair p) {
    return initLevelObjectBase(m, d, p, (Flex1){{0},{}}, (Flex1){{0},{}}, 0);
}

void sub_0800B6F0(u8 *o) {
    volatile Pair pos;
    u8 *r;

    *(s32 *)(o + 0x1E4) = 0xA;
    pos = *(Pair *)(o + 0x178);
    r = Spawn_B6F0(allocateObject(0x1E4), D_080DD0B4, pos);
    if (r != NULL) {
        s32 y, x;
        sub_0802162C();
        pos.b = y = pos.b + -0x5000;
        x = pos.a;
        *(s32 *)(r + 0x178) = x;
        *(s32 *)(r + 0x17C) = y;
        setObjectState(r, 2);
        playSound(getSoundPlayer(), 0x080E89B4, 0x100);
    }
}
