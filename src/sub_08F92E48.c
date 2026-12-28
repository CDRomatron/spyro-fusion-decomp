/* identical to sub_08F70B18 (matched), with its names changed by decompdecomp */
typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { VEntry *vt; } VObj;
typedef struct { s32 a[5]; } S14;
typedef struct { s32 x; s32 y; } Pos;
extern S14 D_030020EC;
u8 *sub_08F8DBD0(s32 i);
Pos *sub_08F8F574(s32, s32);
u16 sub_08F931E0(VObj *, u8 *);
s32 sub_08F93390(VObj *);
void sub_08F937CC(VObj *);
void _call_via_r2_08F8F288(void *self, s32 *arg, void *fn);

void sub_08F92E48(VObj *o) {
    struct { s32 saved; s32 pad[2]; s32 v; } l;
#define saved l.saved
#define v l.v
    if (sub_08F93390(o) != 0) {
        sub_08F8F574(sub_08F93390(o), 1)->x += 0x80;
        sub_08F8F574(sub_08F93390(o), 1)->y += 0x180;
        sub_08F8F574(sub_08F93390(o), 0)->y -= 0x100;
    }
    saved = D_030020EC.a[4];
    D_030020EC = *(S14 *)sub_08F8DBD0(0);
    D_030020EC.a[4] = saved;
    sub_08F937CC(o);
    v = sub_08F931E0(o, sub_08F8DBD0(0));
    _call_via_r2_08F8F288((u8 *)o + o->vt[6].delta, &v, o->vt[6].fn);
}
