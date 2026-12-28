typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { VEntry *vt; } VObj;
typedef struct { s32 a[5]; } S14;
typedef struct { s32 x; s32 y; } Pos;
extern S14 D_03002494;
u8 *sub_08F6BDA4(s32 i);
Pos *sub_08F6D844(s32, s32);
u16 sub_08F70EB0(VObj *, u8 *);
s32 sub_08F71060(VObj *);
void sub_08F716B8(VObj *);
void _call_via_r2_08F6D45C(void *self, s32 *arg, void *fn);

void sub_08F70B18(VObj *o) {
    struct { s32 saved; s32 pad[2]; s32 v; } l;
#define saved l.saved
#define v l.v
    if (sub_08F71060(o) != 0) {
        sub_08F6D844(sub_08F71060(o), 1)->x += 0x80;
        sub_08F6D844(sub_08F71060(o), 1)->y += 0x180;
        sub_08F6D844(sub_08F71060(o), 0)->y -= 0x100;
    }
    saved = D_03002494.a[4];
    D_03002494 = *(S14 *)sub_08F6BDA4(0);
    D_03002494.a[4] = saved;
    sub_08F716B8(o);
    v = sub_08F70EB0(o, sub_08F6BDA4(0));
    _call_via_r2_08F6D45C((u8 *)o + o->vt[6].delta, &v, o->vt[6].fn);
}
