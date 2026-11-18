/* identical to sub_0802B4C0 (matched), with its names changed by decompdecomp */
typedef struct { u8 c[8]; } __attribute__((aligned(4))) Pair_B4;
struct Obj_B4 { u8 pad[0xC]; Pair_B4 a; Pair_B4 b; };

void sub_08F96638(struct Obj_B4 *o, Pair_B4 *v) { o->b = *v; }
void sub_0802B4C8(struct Obj_B4 *o, Pair_B4 *v) { o->a = *v; }
