typedef struct {
    u8 pad[0x30];
    u32 last;
    u32 extra;
    u32 extra2;
} Sub608Buf;

typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *self, void *pos, void *a, void *b, s32 c);
} VMethod;

typedef struct {
    u8 pad0[0x10];
    VMethod m10;
} SubVTable;

typedef struct {
    u8 pad0[0x30];
    SubVTable *vtable;
} SubObj;

typedef struct {
    u8 pad0[8];
    u32 type;
} CellDef;

typedef struct {
    u8 pad0[4];
    u8 pos[0x24];
    CellDef *def;
    SubObj *sub;
    u8 pad30[5];
    u8 f35;
    u8 f36;
    u8 f37;
    u8 f38;
} Cell;

extern u32 gCardCategoryAnimations[];
extern u32 D_0805F81C[];
extern u32 D_0805F86C[];
extern u8 gCardCursorAnimation[];
extern u8 D_02006F7C[];
extern u8 D_020050B8[];
void *initSpriteAnimation(void *, u32);
void drawSpriteAnimation(void *, void *, void *, void *, s32);

void drawCardCellSprite(Cell *o)
{
    Sub608Buf buf;
    u32 sprite;

    if (o->f37 != 0)
        sprite = gCardCategoryAnimations[o->def->type];
    else if (o->f38 != 0)
        sprite = D_0805F81C[o->def->type];
    else
        sprite = D_0805F86C[0];
    initSpriteAnimation(&buf, sprite);
    drawSpriteAnimation(&buf, o->pos, D_02006F7C, D_02006F7C, 0);
    buf.last = (u32)D_020050B8;
    if (o->f35 != 0) {
        initSpriteAnimation(&buf, (u32)gCardCursorAnimation);
        drawSpriteAnimation(&buf, o->pos, D_02006F7C, D_02006F7C, 0);
        buf.last = (u32)D_020050B8;
    } else if (o->f36 != 0) {
        SubObj *s = o->sub;
        s->vtable->m10.fn((u8 *)s + s->vtable->m10.delta, o->pos, D_02006F7C, D_02006F7C, 0);
    }
}
