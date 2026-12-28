/* identical to sub_0802B2AC (matched), with its names changed by decompdecomp */
struct Anim2 { u8 pad[0x15]; u8 count; u8 flags; };
struct Timer2 { u8 done; u8 pad[3]; s32 mode; struct Anim2 *anim; };

s32 sub_08F96430(struct Timer2 *t) { return t->anim->flags & 1; }
u8 sub_0802B2A8(struct Timer2 *t) { return t->done; }
void sub_0802B2A0(struct Timer2 *t) { t->done = 1; }
u8 sub_0802B2B8(struct Timer2 *t) { return t->anim->count; }
