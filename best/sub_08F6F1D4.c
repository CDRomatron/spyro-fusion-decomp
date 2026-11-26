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

void sub_08F6F1D4(Obj *o)
{
    s32 flags = sub_08F6BDA4(o->idx)->flags;
    s32 v;
    u32 i;

    if (o->active == 0) {
        if (flags & 1) {
            (*o->count)++;
            o->active = 1;
        } else {
            if (flags & 0x20) {
                o->arr[o->idx] = sub_08F6F1B0(o, o->arr[o->idx]);
                sub_08F740DC(&o->anim[1], D_0200E4F0[o->arr[o->idx]], 0);
                sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
            }
            if (!(flags & 0x10))
                goto end;
            o->arr[o->idx] = sub_08F6F18C(o, o->arr[o->idx]);
            sub_08F740DC(&o->anim[1], D_0200E4F0[o->arr[o->idx]], 0);
        }
        sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
    } else if (flags & 2) {
        (*o->count)--;
        o->active = 0;
        sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
    }
end:
    o->timer++;
    for (i = 0; i < 2; i++)
        sub_08F73FFC(&o->anim[i]);
    v = D_03002368.v[o->idx];
    if (v != 0)
        sub_08F73F98(o->a9c, v - 1);
}
