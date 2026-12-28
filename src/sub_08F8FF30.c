/* identical to sub_08F6F430 (matched), with its names changed by decompdecomp */
typedef struct { s32 x, y; } Vec;
typedef struct { u8 pad[0xC]; s32 arr[8]; } Tab;

typedef struct {
    void *vt;
    u8 pad4[0x3C];
    s32 f40;
    s32 count;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    u8 f58;
} Obj;

extern Tab D_03002158;
extern u8 D_0300086C[];
extern u8 D_02011894[];
extern Vec D_0200E690;
extern u8 D_0200EA24[];
extern u8 D_0300228C[];

extern void *sub_08F92EE4(void *, void *, u8);
void sub_08F9AC88(void *p, s32 v, s32 n);
void *sub_08F98180(s32 size);
void *sub_08F9764C(void *p);
void *sub_08F96A54(void *m, void *a, Vec *v, void *b);
extern void sub_08F937A8(u8 *, s32, u8);
void *sub_08F8FA7C(void *m, Vec *pos, s32 i, s32 n, s32 a, s32 *b, s32 c, s32 d, void *e);

static inline s32 TabGet(Tab *t, s32 i) { return t->arr[i]; }

Obj *sub_08F8FF30(Obj *o, s32 a1, s32 a2, s32 n, s32 a4) {
    void *ptrs[4];
    s32 has, none;

    sub_08F92EE4(o, a1, 0);
    o->vt = D_0300086C;
    o->f40 = a2;
    o->count = n;
    o->f48 = 0;
    o->f4C = a4;
    o->f50 = 0;
    o->f54 = 0x17;
    sub_08F9AC88(ptrs, 0, 0x10);
    has = 0;
    none = 0;
    {
        s32 i;
        for (i = 0; i < n; i++) {
            if (TabGet(&D_03002158, i))
                has = 1;
            else
                none = 1;
        }
    }
    {
        u8 *flag = &o->f58;
        if (has && none) {
            s32 i;
            *flag = 1;
            for (i = 0; i < n; i++) {
                if (!TabGet(&D_03002158, i))
                    ptrs[i] = D_02011894;
            }
            {
                Vec v = D_0200E690;
                void *m = sub_08F98180(0x128);
                sub_08F937A8(o, sub_08F96A54(m, sub_08F9764C(D_0200EA24), &v, D_0300228C), 1);
            }
        } else {
            *flag = 0;
        }
    }
    {
        s32 i;
        for (i = 0; i < n; i++) {
            s32 x = (0xF0 - (n - 1) * 50) >> 1;
            Vec p = {0, 0};
            p.x = x + i * 50;
            p.y = 0x50;
            sub_08F937A8(o, sub_08F8FA7C(sub_08F98180(0xD8), &p, i, n, o->f4C, &o->f48, o->f50, o->f54, ptrs[i]), 1);
        }
    }
    return o;
}
