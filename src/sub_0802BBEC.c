struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
void sub_0802B9D0(void);
void sub_0802CF30(s32);
void sub_080304D0(void *, s32);
void drawLevelObject(void *);
void handleLevelPlayerMessage(void *, void *);
extern u8 D_02005158[];
typedef struct { void *vt; u8 pad[0x270]; struct VObj *child; } O2BB50;

void sub_0802BB40(s32 a) {
    sub_0802B9D0();
    sub_0802CF30(a);
}

void sub_0802BB50(O2BB50 *arg0, s32 arg1) {
    struct VObj *o;
    arg0->vt = D_02005158;
    o = arg0->child;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    sub_080304D0(arg0, arg1);
}

void sub_0802BB20(O2BB50 *arg0) {
    struct VObj *o;
    struct VEntry *vt;
    drawLevelObject(arg0);
    o = arg0->child;
    vt = o->vt;
    ((void (*)(void *))vt[3].fn)((u8 *)o + vt[3].delta);
}

typedef struct { u8 pad[0x3DC]; s32 cnt; } O2BBEC;
void sub_0802BBEC(O2BBEC *o, s32 *ev) {
    if (ev[1] == 0xE)
        o->cnt++;
    handleLevelPlayerMessage(o, ev);
}
