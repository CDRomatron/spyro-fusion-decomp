typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Flex1;
typedef struct { s32 x; s32 y; } Vec2i;
extern u8 D_080DD1BC[], D_080E8930[], D_080E8924[];
void *allocateObject(s32);
void *initLevelObjectBase(void *, void *, Vec2i, Flex1, Flex1, void *);
void setObjectState(s32, s32);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);
static inline void AddX(Vec2i *p, s32 d) { p->x += d; }
static inline void AddY(Vec2i *p, s32 d) { p->y += d; }

void sub_0802CB34(u8 *o) {
    Vec2i pos = *(Vec2i *)(o + 0x178);
    s32 v;
    s32 i;
    if (*(s32 *)(o + 0x1E4) == 1) {
        if (*(u8 *)(*(s32 *)(o + 0x1C0) + 0x28))
            AddX(&pos, -0x600);
        else
            AddX(&pos, 0x600);
    }
    AddY(&pos, -0xE00);
    v = (s32)initLevelObjectBase(allocateObject(0x1E4), D_080DD1BC, pos, (Flex1){{0},{}}, (Flex1){{0},{}}, D_080E8930);
    if (v) setObjectState(v, 2);
    for (i = 0; i <= 3; i++) {
        s32 off = i * 4;
        s32 base = (s32)(o + 0x258);
        s32 *p = (s32 *)(base + off);
        if (*p == 0) {
            *p = v;
            break;
        }
    }
    playSound(getSoundPlayer(), D_080E8924, 0x100);
}
