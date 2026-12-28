typedef struct { s32 a, b, c; } S3;
extern S3 D_0200E94C;
typedef struct { s32 x, y; } V2;
typedef struct { s32 f0; V2 pos; s32 pad0[46]; s32 c4; s32 pad1[2]; void *d0; V2 d; } O;
typedef struct { s32 f0; V2 pos; s32 pad0[3]; s32 f18; } P;
s32 sub_08F8DA58(void);
s32 sub_08F9764C(void *);
void sub_08F93920(void *);

static inline V2 VSub(V2 a, V2 b) {
    V2 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    return r;
}

void sub_08F90BAC(O *o, P *p, s32 mode) {
    p->f18 = mode;
    o->d0 = p;
    o->d.x = p->pos.x - o->pos.x;
    o->d.y = p->pos.y - o->pos.y;
    if (mode == 2) {
        if (o->c4 == sub_08F8DA58()) {
            S3 s = D_0200E94C;
            s.c = sub_08F9764C((void *)0x0200E9E0);
            sub_08F93920(&s);
        }
    }
}
