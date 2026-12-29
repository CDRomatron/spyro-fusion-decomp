struct Blk319 { u32 size; u32 flags; struct Blk319 *next; struct Blk319 *prev; };
struct Heap319 { u8 pad[0x10]; struct Blk319 *first; };
extern u8 *D_030010BC;
s32 sub_08F6B314(s32 size) {
    struct Heap319 *h = (struct Heap319 *)D_030010BC;
    u32 aligned = (size + 0x13) & ~3;
    struct Blk319 *b, *last, *nb;
    b = h->first;
    last = b->prev;
    while (b->flags != 0 || b->size < aligned) {
        if (b == last) return NULL;
        b = b->next;
    }
    {
        u32 rem = b->size - aligned;
        if (rem > 0x40) {
            nb = (struct Blk319 *)((u8 *)b + aligned);
            nb->size = rem;
            nb->flags = 0;
            nb->prev = b;
            nb->next = b->next;
            nb->next->prev = nb;
            b->next = nb;
            b->size = aligned;
        }
        b->flags = 2;
        h->first = b->next;
        return (u8 *)b + 0x10;
    }
}
extern u8 gMpMatchState[];
s32 sub_08F6EBC0(s32);
s32 sub_08F6DF5C(void) {
    s32 v = sub_08F6EBC0((s32)gMpMatchState);
    if (v > 9) return 4;
    if (v > 4) return 3;
    if (v > 0) { return 2; }
    return 1;
}
extern u8 D_0300083C[];
void sub_08F6DD30(void *, s32, s32, s32, s32, s32);
void **sub_08F6DF84(void **o, s32 a1, s32 a2, s32 a3, s32 a4) {
    sub_08F6DD30(o, a1, a2, a3, a4, 0);
    *o = D_0300083C;
    return o;
}
extern u8 D_0300089C[];
void sub_08F717FC(s32);
void sub_08F71578(void *);
void sub_08F74E7C(void);
void sub_08F74E58(void);
void sub_08F78E54(void *, s32);
void sub_08F7144C(void *, s32);
void sub_08F715E4(void *, s32);
void sub_08F6E198(s32 *arg0, s32 arg1) {
    void *p;
    *arg0 = (s32)D_0300089C;
    sub_08F717FC((s32)gMpMatchState);
    p = (u8 *)arg0 + 0x30;
    sub_08F71578(p);
    sub_08F74E7C();
    sub_08F74E58();
    sub_08F78E54((u8 *)arg0 + 0x84, 2);
    sub_08F78E54((u8 *)arg0 + 0x4C, 2);
    sub_08F7144C(p, 2);
    sub_08F715E4(arg0, arg1);
}
