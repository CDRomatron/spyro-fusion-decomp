extern void drawGateBase(void *o);

typedef struct { s16 delta; s16 pad; void (*fn)(void *); } VEnt;
typedef struct { u8 pad[0x18]; VEnt e; } VT;
typedef struct { VT *vt; u8 pad[0xC]; u8 active; } Slot;
typedef struct { u8 pad[0x1FC]; Slot *items[5]; } Obj;

void drawLevelGate(Obj *o)
{
    s32 i;
    for (i = 0; i < 5; i++) {
        Slot *s = o->items[i];
        if (s->active) {
            VEnt *e = &s->vt->e;
            e->fn((u8 *)s + e->delta);
        }
    }
    drawGateBase(o);
}
