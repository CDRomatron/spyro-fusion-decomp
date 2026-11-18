/* identical to sub_08F72764 (matched), with its names changed by decompdecomp */
struct Ent12 { s32 a; s32 b; s32 c; };
struct Obj72764 { s32 u0, u4; struct Ent12 *ents; s32 uC; s32 u10; s32 u14; };

void sub_08F72774(struct Obj72764 *o, s32 v) { o->u10 = 0x06000000; o->u14 = v; }

void sub_08F72780(struct Obj72764 *o) { o->u10 = 0; }

s32 sub_08F9422C(struct Obj72764 *o, s32 i) { return o->ents[i].b; }

s32 sub_08F72788(struct Obj72764 *o) { return o->u10; }
