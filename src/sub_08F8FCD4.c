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
Ctl *sub_08F8DBD0(s32);
s32 sub_08F8FC8C(Obj *, s32);
s32 sub_08F8FCB0(Obj *, s32);
s32 sub_08F95DA0(void);
void sub_08F95FFC(s32, void *, s32);
void sub_08F961F8(void *, s32);
void sub_08F9625C(Anim *);
void sub_08F9633C(Anim *, s32, s32);
extern s32 D_0200E628[];
extern u8 D_0200F49C[];
extern G368 D_03002158;

#define HAS(f, m) ((u8)(f) & (m))

void sub_08F8FCD4(Obj *o)
{
    s32 n;
    s32 flags = sub_08F8DBD0(o->idx)->flags;

    if (!o->active) {
        if (HAS(flags, 1)) {
            (*o->count)++;
            o->active = 1;
            sub_08F95FFC(sub_08F95DA0(), D_0200F49C, 0x100);
        } else {
            if (HAS(flags, 0x20)) {
                o->arr[o->idx] = sub_08F8FCB0(o, o->arr[o->idx]);
                sub_08F9633C(&o->anim[1], D_0200E628[o->arr[o->idx]], 0);
                sub_08F95FFC(sub_08F95DA0(), D_0200F49C, 0x100);
            }
            if (HAS(flags, 0x10)) {
                o->arr[o->idx] = sub_08F8FC8C(o, o->arr[o->idx]);
                sub_08F9633C(&o->anim[1], D_0200E628[o->arr[o->idx]], 0);
                sub_08F95FFC(sub_08F95DA0(), D_0200F49C, 0x100);
            }
        }
    } else if (HAS(flags, 2)) {
        (*o->count)--;
        o->active = 0;
        sub_08F95FFC(sub_08F95DA0(), D_0200F49C, 0x100);
    }
    o->timer++;
    sub_08F9625C(&o->anim[0]);
    sub_08F9625C(&o->anim[1]);
    n = D_03002158.v[o->idx];
    if (n != 0)
        sub_08F961F8(o->a9c, n - 1);
}
