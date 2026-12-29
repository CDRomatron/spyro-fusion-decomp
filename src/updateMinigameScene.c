typedef struct { s16 delta; s16 pad; s32 fn; } VEnt;
typedef struct { VEnt *vt; } VObj;
extern VObj *gCamera;
s32 divide(s32, s32);
void updateCamera(s32);
void sub_08000278(void *, s32);
void sub_0800C484(void *);
void updateDisplayObjects(void);
void sub_08029150(void);
void sub_0803113C(void);
void sub_08028A88(void *);

typedef struct {
    u8 pad0[0x34];
    s32 x34;
    u8 pad38[8];
    s32 done;
    s32 x44;
    u8 pad48[8];
    s32 count;
} Obj288;

void updateMinigameScene(Obj288 *o)
{
    if (o->done == 0) {
        VObj *v;
        VEnt *e;
        if (++o->count == 180)
            o->done = 1;
        else
            o->x44 = divide(o->count, 45);
        updateCamera(o->x34);
        v = gCamera;
        e = (VEnt *)((u8 *)v->vt + 0x10);
        sub_08000278((u8 *)v + e->delta, e->fn);
        sub_0800C484(o);
        updateDisplayObjects();
        sub_08029150();
        sub_0803113C();
    } else {
        sub_08028A88(o);
    }
}
