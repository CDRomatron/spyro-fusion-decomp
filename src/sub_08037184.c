extern u8 D_0803AE3C[];
extern u8 D_0803AF0C[];
extern u8 D_0803AE90[];

/* State for the RAM-resident copy of a routine whose immediates get patched. */
typedef struct {
    u8 pad0[0x18];
    u8 *objects[2];
    u32 objectIndex;
    u8 pad24[0x58 - 0x24];
    u8 mode;
    u8 pad59[0x60 - 0x59];
    u8 *codeBuf;
} PatchState;

extern PatchState *D_0200AEBC;

/* Halfword at the buffer's copy of a symbol (sym lives just after D_0803AE3C). */
#define BUF_AT(base, sym) ((u16 *)((base) - (D_0803AE3C - (sym))))

/*
 * Choose one of three patched variants from a 16-bit setting on the selected
 * object: overwrite two instruction immediates in both RAM copies of the routine
 * and record the chosen mode.
 */
void sub_08037184(void) {
    PatchState *s = D_0200AEBC;
    u16 setting = *(u16 *)(*(u8 **)(s->objects[s->objectIndex] + 0x24) + 8);

    if (setting > 0x200) {
        s->mode = 2;
        *BUF_AT(D_0200AEBC->codeBuf, D_0803AE90) = *BUF_AT(D_0200AEBC->codeBuf, D_0803AF0C) = 0x90AB;
        BUF_AT(D_0200AEBC->codeBuf, D_0803AE90)[2] = BUF_AT(D_0200AEBC->codeBuf, D_0803AF0C)[2] = 0xA0A8;
    } else if (setting > 0x100) {
        s->mode = 1;
        *BUF_AT(D_0200AEBC->codeBuf, D_0803AE90) = *BUF_AT(D_0200AEBC->codeBuf, D_0803AF0C) = 0x912B;
        BUF_AT(D_0200AEBC->codeBuf, D_0803AE90)[2] = BUF_AT(D_0200AEBC->codeBuf, D_0803AF0C)[2] = 0xA128;
    } else {
        s->mode = 0;
        *BUF_AT(D_0200AEBC->codeBuf, D_0803AE90) = *BUF_AT(D_0200AEBC->codeBuf, D_0803AF0C) = 0x91AB;
        BUF_AT(D_0200AEBC->codeBuf, D_0803AE90)[2] = BUF_AT(D_0200AEBC->codeBuf, D_0803AF0C)[2] = 0xA1A8;
    }
}
