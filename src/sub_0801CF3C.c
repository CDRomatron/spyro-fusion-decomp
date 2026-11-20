typedef struct {
    u8 pad0[9];
    u8 unk9;
    u8 pad1[6];
    s32 type;
} Itm;
typedef struct { Itm *ptr; u32 pad; } Ent;
typedef struct {
    u8 pad0[0x14];
    Ent ent[16];
    u8 flags[0x14];
    s32 count;
} Ctx;
extern u8 sub_0802F5BC(void **);
extern Itm *sub_0802F5B4(void **);
s32 sub_0801CF3C(Ctx *c) {
    s32 i;
    Ent *e;
    for (i = 0; i < c->count; i++) {
        if (c->flags[i] == 0)
            continue;
        e = &c->ent[i];
        if (e->ptr->type == 3)
            goto check;
        if (e->ptr->type != 4)
            continue;
check:
        if ((sub_0802F5BC((void **)e) != 0 && sub_0802F5B4((void **)e)->unk9 != 0) ||
            (sub_0802F5BC((void **)e) == 0 && sub_0802F5B4((void **)e)->unk9 != 0))
            return 1;
    }
    return 0;
}
