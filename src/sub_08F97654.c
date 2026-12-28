/* identical to sub_08F755BC (matched), with its names changed by decompdecomp */
struct Obj { s32 active; s32 h; s32 res; };
extern void sub_08F93790(s32, s32);
void sub_08F97654(struct Obj *o) {
    if (o->res != 0) {
        sub_08F93790(o->h, o->res);
        o->res = 0;
    }
}
