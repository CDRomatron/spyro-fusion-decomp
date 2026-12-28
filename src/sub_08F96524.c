/* identical to sub_08F742C4 (matched), with its names changed by decompdecomp */
typedef struct Anim Anim;
void sub_08F9625C(Anim *a);
typedef struct { u8 pad[0x20]; Anim *anim; } AnimOwner;

void sub_08F96524(AnimOwner *o) {
    sub_08F9625C(o->anim);
}
