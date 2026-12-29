typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x; s32 y; } Vec2i;
extern u8 D_080DD1E8[];
void *allocateObject(s32);
void *initLevelObjectBase(void *, void *, Vec2i, Byte1, Byte1, s32);
void setObjectState(s32, s32);
static inline void AddY(Vec2i *p, s32 d) { p->y += d; }

void sub_0801C32C(u8 *o) {
    Vec2i pos = *(Vec2i *)(o + 0x178);
    s32 v = 0;
    s32 i;
    AddY(&pos, -0xA00);
    v = (s32)initLevelObjectBase(allocateObject(0x1E4), D_080DD1E8, pos, (Byte1){v}, (Byte1){v}, v);
    if (v) setObjectState(v, 2);
    for (i = 0; i <= 2; i++) {
        s32 off = i * 4;
        s32 base = (s32)(o + 0x258);
        s32 *p = (s32 *)(base + off);
        if (*p == 0) {
            *p = v;
            break;
        }
    }
}
