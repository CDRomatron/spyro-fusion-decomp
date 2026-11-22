typedef struct { s32 a, b, c; } S3;
extern S3 D_0200E94C;
typedef struct { s32 f0, f4, f8; s32 pad0[46]; s32 c4; s32 pad1[2]; void *d0; s32 d4, d8; } O;
typedef struct { s32 f0, f4, f8; s32 pad0[3]; s32 f18; } P;
s32 sub_08F8DA58(s32);
s32 sub_08F9764C(void *);
void sub_08F93920(s32);
void sub_08F90BAC(O *o, P *p, s32 mode) {
    p->f18 = mode;
    o->d0 = p;
    o->d4 = p->f4 - o->f4;
    o->d8 = p->f8 - o->f8;
    if (mode == 2) {
        if (o->c4 == sub_08F8DA58(o->d8)) {
            S3 s = D_0200E94C;
            s.c = sub_08F9764C((void *)0x0200E9E0);
            sub_08F93920((s32)&s);
        }
    }
}
