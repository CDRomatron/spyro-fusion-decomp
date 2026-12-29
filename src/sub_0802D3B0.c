extern u8 D_0805F218[];
void drawWrappedText(void *, void *);
void setTextRect(void *, void *);
void sub_0802B3F4(void *);

void sub_0802D3B0(u8 *o) {
    u8 *c;
    if (*(void **)(o + 4) != NULL) {
        if (o[0x44] != 0)
            sub_0802B3F4(o + 0x48);
        c = o + 0x1C;
        setTextRect(c, o + 0xC);
        drawWrappedText(c, D_0805F218);
        drawWrappedText(c, *(void **)(o + 4));
    }
}
