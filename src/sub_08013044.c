typedef struct { u8 pad[8]; s16 adj; s16 pad2; s32 fn; } VTbl;
typedef struct { VTbl *vt; } VObj;
typedef struct { s32 pad0; s32 x4; s32 pad8; VObj *xC; VObj *x10; } Obj;
extern u8 gInput[];
extern u8 D_080D88E0[];
void sub_08012ED8(Obj *o);
void sub_08014848(void);
s32 getGameProgress(void);
void updateInput(void *x);
void sub_08018F98(void);
s32 getSaveSlot(void);
void packSaveData(s32 a, s32 b);
void sub_08034DB8(s32 x);
s32 sub_08034D60(s32 x);
void sub_0800027C(void *p, s32 a, s32 fn);
void *allocateObject(s32 x);
VObj *initCardWagerResults(void *a, void *b);

static inline void Delete(VObj *v) {
    sub_0800027C((u8 *)v + v->vt->adj, 3, v->vt->fn);
}

void sub_08013044(Obj *o)
{
    s32 *hw = (s32 *)0x02008220;
    s32 none = -1;
    s32 any = (hw[6] != none);
    VObj *null = NULL;
    if (hw[7] != none) any = 1;
    if (hw[8] != none) any = 1;
    if (hw[9] != none) any = 1;
    if (any && hw[5] != none) {
        sub_08034D60(8);
        none = (s32)o->x10;
        if (none != 0) {
            Delete((VObj *)none);
            o->x10 = null;
        }
        none = (s32)o->xC;
        if (none != 0) {
            Delete((VObj *)none);
            o->xC = null;
        }
        updateInput(gInput);
        getGameProgress();
        sub_08014848();
        packSaveData(getSaveSlot(), getGameProgress());
        sub_08018F98();
        o->x10 = initCardWagerResults(allocateObject(0x5C), D_080D88E0);
        o->x4 = 0x14;
        sub_08034DB8(8);
    } else {
        sub_08012ED8(o);
    }
}
