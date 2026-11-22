struct ODF18 { u8 pad[0x80]; u8 buf[0x10]; s32 n; s32 a94; s32 a98; s32 a9C; s32 aA0; };
void sub_0800DF18(struct ODF18 *o) {
    s32 i;
    for (i = 0; i < o->n; i++)
        o->buf[i] = 0;
    o->n = 0;
    o->a94 = 0;
    o->aA0 = 0;
    o->a98 = 0;
    o->a9C = 0;
}
