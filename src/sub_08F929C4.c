typedef struct { s32 pad; void **data; s32 cap; s32 count; } List;
typedef struct { u8 pad[8]; s16 off; u8 pad2[2]; void (*fn)(void *, s32); } VTable;
typedef struct { VTable *vt; u8 pad[0x14]; s32 state; } Thing;
typedef struct {
    u8 pad0[0x18];
    u8 timer18[0x1C];
    List list34;
    u8 pad44[0x20];
    List list64;
    u8 pad74[0x8C];
    s32 timer;
} Obj;

u16 mpRandomBelow(void *, s32);
s32 mpGetObjectPlayerId(void *);
Thing *sub_08F903FC(void *);
void sub_08F90B80(void *);
void sub_08F93648(List *, Thing *);
void mpSetPlayerScore(void *, s32, s32);
s32 mpGetPlayerScore(void *, s32);
s32 sub_08F95DA0(void);
void sub_08F95FFC(s32, void *, s32);
extern u8 gMpSession[];
extern u8 D_0200F4C0[];

void sub_08F929C4(Obj *o) {
    List *l = &o->list64;
    Thing *t = (Thing *)l->data[0];
    s32 i;

    if (t->state == 1) {
        if (--o->timer <= 0) {
            i = 0;
            if (i < o->list34.count) {
                List *l2;
                do {
                    void *e;
                    l2 = &o->list34;
                    e = l2->data[i];
                    if (sub_08F903FC(e) == t) {
                        s32 k;
                        sub_08F95FFC(sub_08F95DA0(), D_0200F4C0, 0x100);
                        sub_08F90B80(e);
                        {
                            u8 *g = gMpSession;
                            k = mpGetObjectPlayerId(e);
                            mpSetPlayerScore(g, k, mpGetPlayerScore(g, mpGetObjectPlayerId(e)) + 1);
                        }
                        sub_08F93648(l, t);
                        if (t != 0)
                        {
                            extern void sub_08F8F288(void *, s32, void (*)(void *, s32));
                            sub_08F8F288((u8 *)t + t->vt->off, 3, t->vt->fn);
                        }
                    }
                    i++;
                } while (i < l2->count);
            }
            o->timer = mpRandomBelow(o->timer18, 300);
        }
    }
}
