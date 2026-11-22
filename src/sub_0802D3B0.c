extern u8 D_0805F218[];
void sub_08020F00(void *, void *);
void sub_080212B8(void *, void *);
void sub_0802B3F4(void *);

void sub_0802D3B0(u8 *o) {
    u8 *c;
    if (*(void **)(o + 4) != NULL) {
        if (o[0x44] != 0)
            sub_0802B3F4(o + 0x48);
        c = o + 0x1C;
        sub_080212B8(c, o + 0xC);
        sub_08020F00(c, D_0805F218);
        sub_08020F00(c, *(void **)(o + 4));
    }
}
