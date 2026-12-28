typedef struct Anim Anim;
void sub_08F73FFC(Anim *a);
typedef struct { u8 pad[0x20]; Anim *anim; } AnimOwner;

void sub_08F742C4(AnimOwner *o) {
    sub_08F73FFC(o->anim);
}
