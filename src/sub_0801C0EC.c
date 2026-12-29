struct VEnt_1C0EC { s16 adj; s16 pad; void (*fn)(void *); };
struct VT_1C0EC { u8 pad[0x130]; struct VEnt_1C0EC a; u8 pad2[0x38]; struct VEnt_1C0EC b; };
typedef struct { u8 pad[0x1C0]; u8 *p; } Inner_1C0EC;
typedef struct { struct VT_1C0EC *vt; u8 pad[0x260]; Inner_1C0EC *p; s32 cnt; } Obj_1C0EC;
extern u8 D_082C9B0C[];
void playSpriteAnimation(void *, void *, s32);
s32 getPlayerHealth(void *);
static inline void vcallA(Obj_1C0EC *o) { struct VEnt_1C0EC *e = &o->vt->a; e->fn((u8 *)o + e->adj); }
static inline void vcallB(Obj_1C0EC *o) { struct VEnt_1C0EC *e = &o->vt->b; e->fn((u8 *)o + e->adj); }

void sub_0801C0EC(Obj_1C0EC *o) {
    u8 *q = o->p->p;
    if (*q != 0) {
        playSpriteAnimation(q, D_082C9B0C, 0);
    }
    if (--o->cnt == 0) {
        if (getPlayerHealth(o) <= 0) {
            vcallB(o);
        } else {
            vcallA(o);
        }
    }
}
