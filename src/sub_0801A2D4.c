void sub_08034044(void *);
s32 sub_08034994(void *);
extern void buildMultibootPacket(u8 *, u8);
void sub_0801A194(void *);
s32 sub_0801A1CC(void *);
s32 sub_0801A1F8(void *);
extern void setupJoyBusTransfer(u8 *, s32, s32, u8, u8);
void MultiBootInit(void *);
void sub_08036DA4(void *);
void sub_08036DB4(void *);

struct Holder { s32 pad; void *p; };
void sub_0801A31C(struct Holder *o, s32 flags)
{
    if (o->p)
        sub_08036DA4(o->p);
    if (flags & 1)
        sub_08036DB4(o);
}

typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x20];
    s32 x28;
    u8 pad2C[0xC];
    u8 sub38[0x28];
    s32 x60;
    u8 pad64[0x1F];
    u8 x83;
} Obj2F8;
void sub_0801A2F8(Obj2F8 *p) {
    p->x60 = p->x4;
    p->x83 = 1;
    MultiBootInit(p->sub38);
    p->x28 = 1;
}

void sub_0801A2D4(u8 *o)
{
    setupJoyBusTransfer(o + 0x38, *(s32 *)(o + 4) + 0xC0, *(s32 *)(o + 8) - 0xC0, 4, 1);
    *(s32 *)(o + 0x28) = 3;
}

void sub_0801A288(u8 *o)
{
    s32 v;
    if (*(s32 *)(o + 0x28) != 0) {
        if (sub_0801A1F8(o)) {
            v = sub_0801A1CC(o);
            if (v)
                *(s32 *)(o + 0x28) = v;
        } else {
            *(s32 *)(o + 0x28) = 1;
        }
        sub_08034044(o + 0x38);
        if (sub_08034994(o + 0x38)) {
            *(s32 *)(o + 0x28) = 5;
            buildMultibootPacket(o, 1);
            sub_0801A194(o);
        }
    }
}
