/* identical to sub_08F961B8 (matched), with its names changed by decompdecomp */
/* identical to sub_08F73F58 (matched), with its names changed by decompdecomp */
typedef struct { u8 b[0x18]; } E18;
typedef struct { s32 f0; E18 *items; } Hdr;
typedef struct { Hdr *hdr; u16 *idx; } Obj;
E18 *sub_08F73F58(void *self, Obj *o, s32 i) {
    return &o->hdr->items[o->idx[i]];
}
