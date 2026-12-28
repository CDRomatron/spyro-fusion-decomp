/* identical to sub_08F76438 (matched), with its names changed by decompdecomp */
extern u8 D_0803AE3C[];
extern u8 D_0803AE90[];
extern u8 D_0803AF0C[];

typedef struct {
    u8 pad0[0x18];
    u8 *objs[2];
    u32 idx;
    u8 pad24[0x58 - 0x24];
    u8 mode;
    u8 pad59[0x60 - 0x59];
    u8 *buf;
} State;

extern State *D_0200AEBC;

#define REL(base, sym) ((u16 *)((base) - (D_0803AE3C - (sym))))

void sub_08037184(void) {
    State *s = D_0200AEBC;
    u16 n = *(u16 *)(*(u8 **)(s->objs[s->idx] + 0x24) + 8);

    if (n > 0x200) {
        s->mode = 2;
        *REL(D_0200AEBC->buf, D_0803AE90) = *REL(D_0200AEBC->buf, D_0803AF0C) = 0x90AB;
        REL(D_0200AEBC->buf, D_0803AE90)[2] = REL(D_0200AEBC->buf, D_0803AF0C)[2] = 0xA0A8;
    } else if (n > 0x100) {
        s->mode = 1;
        *REL(D_0200AEBC->buf, D_0803AE90) = *REL(D_0200AEBC->buf, D_0803AF0C) = 0x912B;
        REL(D_0200AEBC->buf, D_0803AE90)[2] = REL(D_0200AEBC->buf, D_0803AF0C)[2] = 0xA128;
    } else {
        s->mode = 0;
        *REL(D_0200AEBC->buf, D_0803AE90) = *REL(D_0200AEBC->buf, D_0803AF0C) = 0x91AB;
        REL(D_0200AEBC->buf, D_0803AE90)[2] = REL(D_0200AEBC->buf, D_0803AF0C)[2] = 0xA1A8;
    }
}
