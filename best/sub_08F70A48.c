extern void *sub_08F6DD30(void *, void *, void *, void *, void *, s32);
extern void sub_08F6E008();
extern s32 sub_08F6EB24(u8 *);
extern void sub_08F6EB58(u8 *, s32, s32);
extern void sub_08F71694(u8 *, s32, u8);
extern void sub_08F72C48(s32);
extern s32 sub_08F74D00(s32);
extern void *sub_08F76138(s32);
extern u8 D_03000B3C;
extern u8 D_03002368[];
typedef struct { s32 unk0; s32 *items; s32 unk8; s32 count; } P;

u8 *sub_08F70A48(u8 *arg0) {
    P *p;
    void *mem;
    s32 j, i, v;

    sub_08F6E008();
    *(u32 *)arg0 = 0x03000B3C;
    mem = sub_08F76138(0x1C);
    p = (P *)(arg0 + 0x30);
    sub_08F71694(arg0, (s32)sub_08F6DD30(mem, arg0 + 0x20, arg0 + 0x1C, p, arg0 + 0x40, 0), 1);
    j = 0;
    i = 0;
    goto test1;
loop1:
    sub_08F6EB58(D_03002368, i, *(s32 *)(D_03002368 + 0x2C + i * 4) + 0xC);
    i++;
test1:
    if (i < sub_08F6EB24(D_03002368)) goto loop1;

    if (j < p->count) {
        do {
            v = p->items[j];
            if (sub_08F74D00(v) == 1) sub_08F72C48(v);
            j++;
        } while (j < p->count);
    }
    return arg0;
}
