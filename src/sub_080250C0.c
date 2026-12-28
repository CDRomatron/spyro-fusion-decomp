extern u16 *sub_080313B0(void *);
typedef struct { u8 pad[0x64]; void *data; } Elem;
s32 sub_080250C0(void *t, s32 i) {
    s32 off = i * 4;
    u8 *b = (u8 *)t;
    b += 0x30;
    return sub_080313B0((*(Elem **)(b + off))->data)[1];
}
