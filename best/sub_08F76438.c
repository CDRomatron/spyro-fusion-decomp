extern u8 D_0200D800[];
extern u8 D_0200D854[];
extern u8 D_0200D8D0[];

typedef struct {
    u8 pad0[0x18];
    u8 *objs[2];
    u32 idx;
    u8 pad24[0x58 - 0x24];
    u8 mode;
    u8 pad59[0x60 - 0x59];
    u8 *buf;
} State;

extern State *D_030031B4;

#define REL(base, sym) ((u16 *)((base) - (D_0200D800 - (sym))))

void sub_08F76438(void) {
    State *s = D_030031B4;
    u16 n = *(u16 *)(*(u8 **)(s->objs[s->idx] + 0x24) + 8);

    if (n > 0x200) {
        s->mode = 2;
        *REL(D_030031B4->buf, D_0200D854) = *REL(D_030031B4->buf, D_0200D8D0) = 0x90AB;
        REL(D_030031B4->buf, D_0200D854)[2] = REL(D_030031B4->buf, D_0200D8D0)[2] = 0xA0A8;
    } else if (n > 0x100) {
        s->mode = 1;
        *REL(D_030031B4->buf, D_0200D854) = *REL(D_030031B4->buf, D_0200D8D0) = 0x912B;
        REL(D_030031B4->buf, D_0200D854)[2] = REL(D_030031B4->buf, D_0200D8D0)[2] = 0xA128;
    } else {
        s->mode = 0;
        *REL(D_030031B4->buf, D_0200D854) = *REL(D_030031B4->buf, D_0200D8D0) = 0x91AB;
        REL(D_030031B4->buf, D_0200D854)[2] = REL(D_030031B4->buf, D_0200D8D0)[2] = 0xA1A8;
    }
}
