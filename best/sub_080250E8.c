void sub_08018AB0(s32);
void sub_080250E8(u8 *arg0) { sub_08018AB0(*(s32 *)(arg0 + 0x2C)); }

typedef struct { u8 pad[0x30]; s32 slots[1]; } Tbl;
typedef struct { u8 pad[0x64]; s32 idx; } Elem;
u16 *sub_080313B0(s32);
u16 sub_080250D4(u8 *arg0, s32 arg1) {
    Tbl *t = (Tbl *)arg0;
    Elem *e = (Elem *)t->slots[arg1];
    return *sub_080313B0(e->idx);
}
u16 sub_080250C0(u8 *arg0, s32 arg1) {
    Tbl *t = (Tbl *)arg0;
    Elem *e = (Elem *)t->slots[arg1];
    return sub_080313B0(e->idx)[1];
}

void sub_08025100(void *, s32, s32);
void sub_08025108(u8 *arg0, s32 arg1) {
    s32 n = arg1;
    s32 max = *(s32 *)(arg0 + 0x10);
    if (n > max)
        n = max;
    sub_08025100(arg0, n * 0xF0, n * 0xA0);
}
