typedef struct {
    u8 padA[0xA];
    u8 unkA;
    u8 padB[5];
    s32 type;
} Item;
typedef struct { Item *ptr; u32 pad; } Ent;
typedef struct {
    u8 pad0[0x14];
    Ent ent[16];
    u8 flags[0x14];
    s32 count;
} Ctx;
extern u8 sub_0802F5BC(void **);
extern Item *sub_0802F5B4(void **);
s32 sub_0801CED0(Ctx *c) {
    s32 i;
    Ent *e;
    i = 0;
    goto test;
loop:
    if (c->flags[i] != 0) {
        e = &c->ent[i];
        if (e->ptr->type == 3)
            goto check;
        if (e->ptr->type != 4)
            goto next;
check:
        if ((sub_0802F5BC((void **)e) != 0 && sub_0802F5B4((void **)e)->unkA != 0) ||
            (sub_0802F5BC((void **)e) == 0 && sub_0802F5B4((void **)e)->unkA != 0))
            return 1;
    }
next:
    i++;
test:
    if (i < *(s32 *)((u8 *)c + 0xA8))
        goto loop;
    return 0;
}
