typedef struct { u8 pad[0x10]; s16 delta; s16 pad2; s32 fn; } VEnt;
typedef struct {
    VEnt *vt;
    u8 pad[0x174];
    s32 a;
    s32 b;
} PObj;
typedef struct {
    u8 pad[0x178];
    s32 a;
    s32 b;
    u8 pad2[0xDC];
    PObj *p;
} OObj;
extern u8 D_020071FC[];
extern u8 D_080E8918[];
void sub_0802C4B4(void *);
void sub_0802C280(void *);
u32 sub_08000278(void *, s32);
void sub_0801D97C(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);

void sub_0802C62C(OObj *o) {
    PObj *p;
    VEnt *e;
    sub_0802C4B4(o);
    sub_0802C280(o);
    p = o->p;
    p->a = o->a;
    p->b = o->b;
    e = p->vt;
    sub_08000278((u8 *)p + e->delta, e->fn);
    sub_0801D97C(o);
    if ((*(s32 *)D_020071FC & 7) == 0) {
        sub_08029B0C(sub_08029C8C(), D_080E8918, 0x100);
    }
}
