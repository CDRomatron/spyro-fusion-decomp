typedef struct { s32 x; s32 y; } Vec2s;
typedef struct { u8 b; } __attribute__((packed)) Byte1;

typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *self, s32 arg);
} VMethod;

typedef struct {
    u8 pad0[0x38];
    VMethod m38;
} SubVTable;

typedef struct {
    u8 pad0[0x30];
    SubVTable *vtable;
} SubObj;

typedef struct {
    u8 pad0[0x1C0];
    SubObj *sub;
} Child;

typedef struct {
    u8 pad0[0x178];
    Vec2s pos;
    u8 pad180[0xD8];
    u8 f258;
    u8 pad259[0x13];
    Child *slots[2];
    u8 pad274[0xC];
    s32 f280;
} Owner;

extern u8 D_080DD10C[];
extern u8 D_080DD138[];
void *allocateObject(s32 size);
Child *initLevelObjectBase(void *o, u8 *arg1, Vec2s pos, Byte1 a, Byte1 b, s32 c);
void setObjectState(Child *a, s32 b);

void sub_080052E4(Owner *o)
{
    Vec2s pos = o->pos;
    Vec2s *p = &pos;
    Child *child = NULL;
    s32 i;

    if (o->f258 != 0) {
        Byte1 a = {0};
        Byte1 b = {0};
        p->y += 0x1900;
        child = initLevelObjectBase(allocateObject(0x1E4), D_080DD138, pos, a, b, 0);
    } else {
        Byte1 a = {0};
        Byte1 b = {0};
        p->y -= 0x1400;
        child = initLevelObjectBase(allocateObject(0x1E4), D_080DD10C, pos, a, b, 0);
    }
    if (child != NULL) {
        SubObj *s = child->sub;
        s->vtable->m38.fn((u8 *)s + s->vtable->m38.delta, 0);
        setObjectState(child, 2);
    }
    for (i = 0; i < 2; i++) {
        if (o->slots[i] == NULL) {
            o->slots[i] = child;
            break;
        }
    }
    o->f280 = 0x2D;
}
