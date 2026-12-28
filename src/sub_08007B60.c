typedef struct { u8 pad[8]; s16 delta; u16 pad2; void (*fn)(void *, s32); } VEntry;
typedef struct { VEntry *vt; } VObj;
typedef struct { u8 pad[0x24]; u8 f24; } Btn;
typedef struct {
    u8 pad[0x38];
    u8 active;
    u8 pad39[3];
    VObj *obj;
    s32 sel;
    s32 x44;
    s32 x48;
    s32 x4C;
    s32 x50;
    s32 x54;
    s32 count;
    s32 *list;
    u8 pad60[4];
    Btn *p64;
    Btn *p68;
} Obj;
extern u8 D_080D85C0[], D_080D8610[], D_080E8690[], D_080E869C[];
void sub_08029B0C(s32, void *, s32);
s32 sub_08029C8C(void);
void *sub_08036DBC(s32);
void sub_08001F4C(s32, s32);
void sub_08001F64(s32, s32);
u8 sub_08001F7C(s32, s32);
u8 sub_08007348(s32, s32);
void sub_080076C4(s32, s32);
void sub_08007D80(Obj *);
void sub_08007F90(Obj *);
void sub_08008180(Obj *);
void sub_0800822C(Obj *);
void sub_080082E0(Obj *);
void sub_0800839C(Obj *);
s32 sub_08008740(Obj *);
s32 sub_080087AC(Obj *);
VObj *sub_080192B8(void *, void *);
s32 sub_080197FC(Obj *);
s32 sub_0801980C(VObj *);
void sub_0801B5F8(s32);

static inline void Destroy(VObj *v)
{
    VEntry *e = v->vt;
    e->fn((u8 *)v + e->delta, 3);
}

void sub_08007B60(Obj *o, u8 *keys)
{
    if ((keys[0] & 2) && sub_080197FC(o)) {
        sub_08029B0C(sub_08029C8C(), D_080E869C, 0x100);
        if (!o->active) {
            sub_0801B5F8(sub_080197FC(o));
        } else {
            o->active = 0;
            if (o->obj) {
                Destroy(o->obj);
                o->obj = 0;
            }
        }
    }
    if (!o->active) {
        s32 idx;
        s32 sel = o->sel;
        if ((keys[1] & 2) && !o->p64->f24)
            sel--;
        if ((keys[1] & 1) && !o->p68->f24)
            sel++;
        if (sel < 0)
            sel = 9;
        else if (sel > 9)
            sel = 0;
        if (sel != o->sel) {
            o->sel = sel;
            sub_08007D80(o);
            sub_08007F90(o);
        }
        if (keys[0] & 0x20)
            sub_08008180(o);
        if (keys[0] & 0x10)
            sub_0800822C(o);
        if (keys[0] & 0x40)
            sub_080082E0(o);
        if (keys[0] & 0x80)
            sub_0800839C(o);
        idx = sub_08008740(o);
        if ((*(u16 *)keys & 0x301) == 1 && sub_08007348(o->x48, idx)) {
            sub_08029B0C(sub_08029C8C(), D_080E8690, 0x100);
            for (o->x44 = 0; o->list[o->x44] != sub_080087AC(o); o->x44++)
                ;
            o->active = 1;
            if (o->x4C) {
                u8 *tbl = sub_08001F7C(o->x4C, idx) ? D_080D8610 : D_080D85C0;
                o->obj = sub_080192B8(sub_08036DBC(0x38), tbl);
            }
        }
    } else if (keys[0] & 1) {
        if (o->obj) {
            if (!sub_0801980C(o->obj)) {
                s32 i = sub_08008740(o);
                if (sub_08001F7C(o->x4C, i)) {
                    sub_08001F4C(o->x4C, i);
                    sub_080076C4(sub_080087AC(o), 0);
                    o->x54--;
                } else if (sub_08007348(o->x48, i) && o->x54 <= 4) {
                    sub_08001F64(o->x4C, i);
                    sub_080076C4(sub_080087AC(o), 1);
                    o->x54++;
                }
            }
            if (o->obj)
                Destroy(o->obj);
            o->obj = 0;
        }
        o->active = 0;
    }
}
