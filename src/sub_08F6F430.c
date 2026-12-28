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

extern Tab D_03002368;
extern u8 D_0300095C[];
extern u8 D_02010FA0[];
extern Vec D_0200E558;
extern u8 D_0200FA1C[];
extern u8 D_03002544[];

extern void *sub_08F70BB4(void *, void *, u8);
void sub_08F78C3C(void *p, s32 v, s32 n);
void *sub_08F76138(s32 size);
void *sub_08F755B4(void *p);
void *sub_08F7468C(void *m, void *a, Vec *v, void *b);
extern void sub_08F71694(u8 *, s32, u8);
void *sub_08F6EF7C(void *m, Vec *pos, s32 i, s32 n, s32 a, s32 *b, s32 c, s32 d, void *e);

static inline s32 TabGet(Tab *t, s32 i) { return t->arr[i]; }

Obj *sub_08F6F430(Obj *o, s32 a1, s32 a2, s32 n, s32 a4) {
    void *ptrs[4];
    s32 has, none;

    sub_08F70BB4(o, a1, 0);
    o->vt = D_0300095C;
    o->f40 = a2;
    o->count = n;
    o->f48 = 0;
    o->f4C = a4;
    o->f50 = 0;
    o->f54 = 0x17;
    sub_08F78C3C(ptrs, 0, 0x10);
    has = 0;
    none = 0;
    {
        s32 i;
        for (i = 0; i < n; i++) {
            if (TabGet(&D_03002368, i))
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
                if (!TabGet(&D_03002368, i))
                    ptrs[i] = D_02010FA0;
            }
            {
                Vec v = D_0200E558;
                void *m = sub_08F76138(0x128);
                sub_08F71694(o, sub_08F7468C(m, sub_08F755B4(D_0200FA1C), &v, D_03002544), 1);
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
            sub_08F71694(o, sub_08F6EF7C(sub_08F76138(0xD8), &p, i, n, o->f4C, &o->f48, o->f50, o->f54, ptrs[i]), 1);
        }
    }
    return o;
}
