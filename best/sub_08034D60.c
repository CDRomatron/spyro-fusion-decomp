struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
extern u8 D_0829E658[];
extern s32 D_02009FE0, D_02009FE4, D_02009FE8, D_02009FEC;
void sub_0801DCFC(void *);
void sub_0802B0DC(void *, void *, s32);
void sub_08034C04(void);
void sub_08034C88(void);
void sub_080368EC(void);
void sub_08034B80(void);
void sub_0802FB48(void *);

void sub_080351B0(u8 *o) {
    sub_0801DCFC(o);
    sub_0802B0DC(*(void **)(*(u8 **)(o + 0x25C) + 0x1C0), D_0829E658, 0);
}

void sub_08034D08(s32 a) {
    s32 t;
    D_02009FE8 = 0x40;
    D_02009FEC = a;
    D_02009FE0 = 2;
    t = D_02009FE4 ^ 0x40;
    if ((-t | t) < 0) {
        do {
            sub_08034C04();
            sub_08034C88();
            sub_080368EC();
            sub_08034B80();
            t = D_02009FE4 ^ D_02009FE8;
        } while ((-t | t) < 0);
    }
}

void sub_08034D60(s32 a) {
    s32 t;
    D_02009FE8 = 0x40;
    D_02009FEC = a;
    D_02009FE0 = 1;
    t = D_02009FE4 ^ 0x40;
    if ((-t | t) < 0) {
        do {
            sub_08034C04();
            sub_08034C88();
            sub_080368EC();
            sub_08034B80();
            t = D_02009FE4 ^ D_02009FE8;
        } while ((-t | t) < 0);
    }
}

struct S3567 { u8 pad[0x15C]; u8 b0:4; u8 b4:1; u8 pad2[0x1F0 - 0x15D]; u8 f1F0; u8 pad3[3]; struct VObj *a; struct VObj *b; };

void sub_08035678(struct S3567 *o) {
    struct VObj *v;
    o->f1F0 = 0;
    v = o->a;
    if (v != NULL)
        v->vt[2].fn((u8 *)v + v->vt[2].delta);
    v = o->b;
    if (v != NULL)
        v->vt[2].fn((u8 *)v + v->vt[2].delta);
    sub_0802FB48(o);
    o->b4 = 0;
}
