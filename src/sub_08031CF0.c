
void sub_08031C4C(void) {
    u16 old;
    *(vu16 *)0x04000208 = 0;
    old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(vu16 *)0x04000200 &= 0xFFFFDFFF;
    *(vu16 *)0x04000208 = old;
}

void sub_08031CF0(void) { }

struct Blk319 { u32 size; u32 flags; struct Blk319 *next; struct Blk319 *prev; };
struct Heap319 { u8 pad[0x10]; struct Blk319 *first; };
extern u8 *D_02007208;
void *sub_08031ABC(s32 size) {
    struct Heap319 *h = (struct Heap319 *)D_02007208;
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

u8 sub_0800DC88(void *, void *);
void sendGameMessage(s32 *);
void sub_0801FE98(void *, void *);

u8 sub_08031048(u8 *arg0, u8 *arg1) {
    s32 sp0, sp4, sp8;
    u8 r6 = 0;
    if (*(u32 *)(arg1 + 0x168) == 0) {
        if (*(u32 *)(arg0 + 0x1A4) == 0x17) {
            sp0 = 2;
            sp4 = 2;
            sp8 = (s32)(arg0 + 0x1DC);
            sendGameMessage(&sp0);
        }
        r6 = sub_0800DC88(arg0, arg1);
        arg0[0x1F0] = 1;
        if (r6 != 0) {
            sub_0801FE98(arg1, arg0);
        }
    }
    return r6;
}
