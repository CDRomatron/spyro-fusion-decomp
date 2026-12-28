/* identical to sub_08F74144 (matched), with its names changed by decompdecomp */
struct Inner { u8 pad[0x14]; u8 unk14; };
struct Outer { s32 unk0; s32 unk4; struct Inner *unk8; u8 pad[0x1D]; u8 unk29; };

s32 sub_08F963A4(struct Outer *o) {
    return o->unk8->unk14 + 1;
}

void sub_08F7413C(struct Outer *o, u8 v) {
    o->unk29 = v;
}

struct Inner *sub_08F7414C(struct Outer *o) {
    return o->unk8;
}

s32 sub_08F74150(struct Outer *o) {
    return o->unk4;
}
