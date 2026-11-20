struct VEntry { s16 delta; s16 idx; u32 (*fn)(); };
typedef struct { s32 a, b, c; } Info;
struct Obj { struct VEntry *vt; u8 pad[0x1C0-4]; u8 *f1C0; u8 pad2[0x1EC-0x1C4]; s32 f1EC; u8 pad3[0x279-0x1F0]; u8 f279; };
extern s32 D_020071FC;
extern s32 D_080DA414;
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
u8 sub_0801CF3C(void *);
s32 sub_0801D3AC(void *);
void sub_0801C828(void *);
void sub_0801EE9C(void *);
void sub_0801FE40(void *);
void sub_0801FE58(void *);
void sub_0801FE70(void *);
void sub_0803BCFC(void *, s32, s32);
void sub_0803BC14(void *, void *, s32);

void sub_0801EF6C(struct Obj *o)
{
    struct VEntry *e;
    Info copy;
    Info in;
    if (D_020071FC - o->f1EC > D_080DA414 && *(s32 *)(o->f1C0 + 0xC) == 0) {
        switch (sub_0800026A(sub_08000222(), 3)) {
        case 2: sub_0801FE70(o); break;
        case 1: sub_0801FE58(o); break;
        case 0: sub_0801FE40(o); break;
        }
    }
    if (!(D_020071FC & 3) && sub_0801CF3C(o)) {
        sub_0803BCFC(&in, 0, 12);
        in.a = sub_0801D3AC(o);
        *(s32 *)((u8 *)&in + 4) = 1;
        sub_0803BC14(&copy, &in, 12);
        e = o->vt;
        e += 43;
        e->fn((u8 *)o + e->delta, &copy);
        o->f279 = 1;
    } else {
        u8 **slot;
        u8 f = o->f1C0[0x28];
        slot = &o->f1C0;
        if (f != 0) {
            e = o->vt;
            e += 25;
            if ((e->fn((u8 *)o + e->delta) >> 4) & 1) {
                sub_0801EE9C(o);
                return;
            }
        }
        if ((*slot)[0x28] == 0) {
            e = o->vt;
            e += 25;
            if ((e->fn((u8 *)o + e->delta) >> 5) & 1) {
                sub_0801EE9C(o);
                return;
            }
        }
        sub_0801C828(o);
    }
}
