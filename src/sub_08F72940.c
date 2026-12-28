extern u8 D_03002368[];
extern s32 D_03003110[];
extern s32 D_03003120;
extern u8 D_0200E778[];
extern u8 D_0200E784[];
extern u8 D_0200E790[];
extern u8 D_0200E796[];
extern u8 D_0200E7A0[];

extern s32 sub_08F6D658(s32, s32);
s32 sub_08F6EB3C(void *);
void sub_08F7070C(void *, s32);
void sub_08F70730(void *, s32);
void sub_08F73F70(void *, s32);
void sub_08F740DC(void *, s32, s32);

typedef struct {
    u8 pad0[0x14];
    u8 a[0x4C - 0x14];
    s32 x4C;
    s32 x50;
    u8 pad54[0x84 - 0x54];
    u8 b[0xBC - 0x84];
    u8 c[0xF4 - 0xBC];
    s32 f[12];
    s32 g[6];
} Obj72;

static inline void Enable(void *p) {
    sub_08F7070C(p, 1);
    sub_08F70730(p, 1);
}

void sub_08F72940(Obj72 *o) {
    s32 v;
    u8 *t1;
    u8 *t2;
    s32 i;

    v = (o->x50 - sub_08F6EB3C(D_03002368)) & 3;
    if (v & 1) {
        t1 = D_0200E784;
        t2 = D_0200E796;
    } else {
        t1 = D_0200E778;
        t2 = D_0200E790;
    }
    if (v & 2) {
        Enable(o->b);
        Enable(o->a);
        Enable(o->c);
    }
    i = 0;
loop:
    o->f[i] = sub_08F6D658(D_03003120, t1[i]);
    if (i <= 5)
        o->g[i] = sub_08F6D658(D_03003110[o->x4C], t2[i]);
    i++;
    if (i <= 11) goto loop;
    sub_08F73F70(o->b, sub_08F6D658(D_03003120, D_0200E7A0[o->x4C]));
    sub_08F740DC(o->b, o->f[0], 0);
    sub_08F740DC(o->a, o->g[0], 0);
}
