struct Obj { s32 active; s32 h; s32 res; };
extern void sub_08F7167C(s32, s32);
void sub_08F755BC(struct Obj *o) {
    if (o->res != 0) {
        sub_08F7167C(o->h, o->res);
        o->res = 0;
    }
}
