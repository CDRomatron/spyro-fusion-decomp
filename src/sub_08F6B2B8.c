struct Blk319 { u32 size; u32 flags; struct Blk319 *next; struct Blk319 *prev; };
struct Heap319 { u8 pad[0x10]; struct Blk319 *first; };
extern u8 *D_030010B8;
void *sub_08F6B2B8(s32 size) {
    struct Heap319 *h = (struct Heap319 *)D_030010B8;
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
struct RegO { u8 pad[0x60]; u32 v60; };
void sub_08F6DD10(struct RegO *o, u32 v) {
    o->v60 = (o->v60 & 0xFFE00FFF) | ((v & 0x1FF) << 0xC);
}
extern u8 D_0300086C[];
void sub_08F78DB8(void *);
struct ODD30 { u32 p0, p4, p8, pC, p10, p14, p18; };
struct ODD30 *sub_08F6DD30(struct ODD30 *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    sub_08F78DB8(o);
    o->p0 = (u32)D_0300086C;
    o->p4 = a3;
    o->p8 = a4;
    o->pC = a2;
    o->p10 = 0x3C;
    o->p14 = a1;
    o->p18 = a5;
    return o;
}
s32 spawnMpObjectFromRectCorner(void);
u16 sub_08F6C0AC(s32, s32);
void sub_08F6DCC4(s32, s32);
struct ODeb0 { u8 pad[0xC]; s32 pC; };
s32 sub_08F6DEB0(struct ODeb0 *o) {
    s32 h = spawnMpObjectFromRectCorner();
    u16 v = sub_08F6C0AC(o->pC, 2);
    sub_08F6DCC4(h, v + 1);
    return h;
}
