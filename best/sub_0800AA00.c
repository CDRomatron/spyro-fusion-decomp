typedef struct { s16 delta; s16 pad; void *fn; } VEntry;
typedef struct { VEntry *vt; } VObj;
typedef struct { u32 lo:4; u32 type:4; u32 rest:24; } Desc;
typedef struct {
    VObj *obj;
    s32 f04;
    u8 f08[8];
    u16 w;
    u16 h;
    u8 pad14[0x58 - 0x14];
    s32 f58;
    s32 f5C;
    u8 pad60[0x98 - 0x60];
    s32 area;
    s32 f9C;
    s32 fA0;
    u8 padA4[4];
    s32 fA8;
    u32 fAC;
    u32 fB0;
    u8 fB4[0x2B4 - 0xB4];
    s32 f2B4;
    u8 f2B8;
} Obj0AA00;
extern s32 D_02000D90;
u8 sub_0800AF50(Obj0AA00 *o);
void sub_0800B0F4(Obj0AA00 *o);
void *sub_08036DBC(s32 size);
VObj *sub_08022060(void *mem, Desc *d);
VObj *sub_08018784(void *mem, Desc *d);
void sub_0803B2F8(void *src, void *dst, u32 mode);
void sub_0800AB68(Obj0AA00 *o);
s32 sub_08000254(s32 a, s32 b);

void sub_0800AA00(Obj0AA00 *o, Desc *d, s32 a2, u32 a3)
{
    u16 zero;
    s32 *p;

    if (sub_0800AF50(o))
        sub_0800B0F4(o);
    switch (d->type)
    {
    case 0:
        o->obj = sub_08022060(sub_08036DBC(0x24), d);
        break;
    case 1:
        o->obj = sub_08018784(sub_08036DBC(0x1C), d);
        break;
    }
    o->fA8 = a2;
    o->fAC = a3;
    o->fB0 = a3 >> 1;
    ((void (*)(void *, s32, void *))o->obj->vt[2].fn)((u8 *)o->obj + o->obj->vt[2].delta, 0x80, o->f08);
    o->area = o->w * o->h;
    ((void (*)(void *, s32))o->obj->vt[3].fn)((u8 *)o->obj + o->obj->vt[3].delta, o->f58);
    zero = 0;
    sub_0803B2F8(&zero, o->fB4, 0x01000100);
    sub_0800AB68(o);
    ((void (*)(void *, s32))o->obj->vt[3].fn)((u8 *)o->obj + o->obj->vt[3].delta, o->f5C);
    o->f04 = ((s32 (*)(void *))o->obj->vt[4].fn)((u8 *)o->obj + o->obj->vt[4].delta);
    p = &o->fA0;
    *p = sub_08000254(D_02000D90 * 1000, 60);
    o->f9C = 1;
    o->f2B4 = 0;
    o->f2B8 = 0;
}
