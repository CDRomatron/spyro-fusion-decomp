typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;
typedef struct { s16 off; s16 pad; void (*fn)(void *, s32); } VEntry;
typedef struct { VEntry *vt; } Child;
u8 *allocateObject(s32 size);
void sub_08023CC4(Vec2i *dst, u8 *o);
Child *sub_0801B700(u8 *mem, s32 id, Vec2i *pos, s32 a3, Byte1 a4);
void removeObject(Child *c);
void sub_08012028(Child *c, s32 state);

#define CHILD (*(Child **)(o + 0x2D8))
#define STATE (*(s32 *)(o + 0x2DC))

void sub_080239F4(u8 *o, s32 id, s32 state)
{
    Vec2i v1;
    Vec2i v2;
    Child **slot = &CHILD;
    Child *c = *slot;

    if (c == NULL) {
        if (id != 0) {
            u8 *mem = allocateObject(0x1DC);
            u8 *p;
            u8 a;
            Byte1 b;
            sub_08023CC4(&v1, o);
            p = *(u8 **)(o + 0x1C0);
            a = p[0x28];
            b.b = p[0x29];
            *slot = sub_0801B700(mem, id, &v1, a, b);
        }
    } else {
        Child **slot2;
        if (STATE == 13)
            c->vt[1].fn((u8 *)c + c->vt[1].off, 3);
        else
            removeObject(c);
        slot2 = &CHILD;
        *slot2 = NULL;
        if (id != 0) {
            u8 *mem = allocateObject(0x1DC);
            u8 *p;
            u8 a;
            Byte1 b;
            sub_08023CC4(&v2, o);
            p = *(u8 **)(o + 0x1C0);
            a = p[0x28];
            b.b = p[0x29];
            *slot2 = sub_0801B700(mem, id, &v2, a, b);
        }
    }
    if (state != 13) {
        STATE = state;
        sub_08012028(CHILD, state);
    }
}
