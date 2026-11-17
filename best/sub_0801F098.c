struct VEntry { s16 delta; s16 idx; u32 (*fn)(); };
typedef struct { s32 a, b, c; } Info;
struct Obj { struct VEntry *vt; u8 pad[0x1C0-4]; u8 *f1C0; u8 pad2[0x1EC-0x1C4]; s32 f1EC; u8 pad3[0x279-0x1F0]; u8 f279; };
extern s32 D_020071FC;
u8 sub_0801CF3C(void *);
s32 sub_0801D3AC(void *);
void sub_0801C974(void *);
void sub_0801EE9C(void *);

void sub_0801F098(struct Obj *o)
{
    struct VEntry *e;
    if (!(D_020071FC & 3) && sub_0801CF3C(o)) {
        Info in = { sub_0801D3AC(o), 1 };
        e = o->vt;
        e += 43;
        e->fn((u8 *)o + e->delta, &in);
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
        sub_0801C974(o);
    }
}
