/* identical to sub_08F8FCD4 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xC]; s32 flags; } Ctl;
typedef struct { u8 d[0x38]; } Anim;
typedef struct {
    u8 pad0[0xC];
    s32 idx;
    u8 pad10[4];
    s32 *arr;
    s32 *count;
    u8 pad1c[8];
    u8 active;
    u8 pad25[3];
    s32 timer;
    Anim anim[2];
    u8 a9c[4];
} Obj;
typedef struct { s32 pad[3]; s32 v[1]; } G368;
Ctl *sub_08F6BDA4(s32);
s32 sub_08F6F18C(Obj *, s32);
s32 sub_08F6F1B0(Obj *, s32);
s32 sub_08F73B40(void);
void sub_08F73D9C(s32, void *, s32);
void sub_08F73F98(void *, s32);
void sub_08F73FFC(Anim *);
void sub_08F740DC(Anim *, s32, s32);
extern s32 D_0200E4F0[];
extern u8 D_02010228[];
extern G368 D_03002368;

#define HAS(f, m) ((u8)(f) & (m))

void sub_08F6F1D4(Obj *o)
{
    s32 n;
    s32 flags = sub_08F6BDA4(o->idx)->flags;

    if (!o->active) {
        if (HAS(flags, 1)) {
            (*o->count)++;
            o->active = 1;
            sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
        } else {
            if (HAS(flags, 0x20)) {
                o->arr[o->idx] = sub_08F6F1B0(o, o->arr[o->idx]);
                sub_08F740DC(&o->anim[1], D_0200E4F0[o->arr[o->idx]], 0);
                sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
            }
            if (HAS(flags, 0x10)) {
                o->arr[o->idx] = sub_08F6F18C(o, o->arr[o->idx]);
                sub_08F740DC(&o->anim[1], D_0200E4F0[o->arr[o->idx]], 0);
                sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
            }
        }
    } else if (HAS(flags, 2)) {
        (*o->count)--;
        o->active = 0;
        sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
    }
    o->timer++;
    sub_08F73FFC(&o->anim[0]);
    sub_08F73FFC(&o->anim[1]);
    n = D_03002368.v[o->idx];
    if (n != 0)
        sub_08F73F98(o->a9c, n - 1);
}
