extern u16 *sub_080313B0(void *);
typedef struct { u8 pad[0x64]; void *data; } Elem;
typedef struct { u8 pad[0x30]; Elem *slots[4]; } Tbl;
s32 sub_080250D4(Tbl *t, s32 i) {
    s32 off = i * 4;
    u8 *b = (u8 *)t;
    b += 0x30;
    return *sub_080313B0((*(Elem **)(b + off))->data);
}
