typedef struct { s32 unk0; u8 **items; s32 unk8; s32 count; } P;
extern void sub_08F6E008(void *);
extern void *sub_08F76138(s32);
extern void *sub_08F6DD30(void *, void *, void *, void *, void *, s32);
extern void sub_08F71694(u8 *, void *, u8);
extern s32 sub_08F6EB24(u8 *);
extern void sub_08F6EB58(u8 *, s32, s32);
extern void sub_08F72C48(u8 *);
extern s32 sub_08F74D00(u8 *);
extern u8 D_03002368[];

s32 sub_08F70A48(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i, j;
    P *l;
    P *p;
    sub_08F6E008(arg0);
    *(u32 *)arg0 = 0x03000B3C;
    sub_08F71694(arg0, sub_08F6DD30(sub_08F76138(0x1C), arg0 + 0x20, arg0 + 0x1C, p = (P *)(arg0 + 0x30), arg0 + 0x40, 0), 1);
    i = 0;
    goto check;
loop:
    sub_08F6EB58(D_03002368, i, *(s32 *)(D_03002368 + 0x2C + i * 4) + 0xC);
    i++;
check:
    if (i < sub_08F6EB24(D_03002368)) goto loop;
    j = 0;
    if (j >= p->count) goto done;
loop2:
    l = p;
    if (sub_08F74D00(l->items[j]) == 1) sub_08F72C48(l->items[j]);
    j++;
    do { l = p; } while (0);
    if (j < l->count) goto loop2;
done:
    return arg0;
}
