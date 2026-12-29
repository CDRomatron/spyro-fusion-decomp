extern u8 D_0200E5A0[];
void sub_08F755BC(void *);
void allocateMpObject(s32);
s32 sub_08F6FA58(void);
extern void addMpScreenObject(u8 *, s32, u8);
void sub_08F7180C(void *);

struct Obj { s32 active; s32 h; s32 res; };

void sub_08F755D4(struct Obj *o)
{
    s32 h;
    s32 r;
    sub_08F755BC(o);
    o->active = 1;
    h = o->h;
    allocateMpObject(0x24);
    r = sub_08F6FA58();
    o->res = r;
    addMpScreenObject(h, r, 1);
    sub_08F7180C(D_0200E5A0);
}
