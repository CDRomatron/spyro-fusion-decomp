struct Loader {
    u32 unk0;
    void *src;
    s32 size;
    u8 pad0C[0x20];
    s32 slots[3];
    s32 unk38;
};
struct Loader2 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    u8 pad0C[0x1C];
    s32 state;
    u8 pad2C[0xC];
    u8 unk38[1];
};
void sub_080368EC(void);
void sub_0803B2F8(const void *, void *, u32);
void sub_08000288(void);
s32 sub_0801A1F8(struct Loader2 *);
s32 sub_0801A1CC(struct Loader2 *);
void sub_08034044(void *);
s32 sub_08034994(void *);
void sub_0801A098(struct Loader2 *, s32);
void sub_0801A194(struct Loader *);
void sub_080346E4(void *, s32, s32, s32, s32);

s32 sub_0801A184(struct Loader *l, s32 i)
{
    return l->slots[i - 1];
}

void sub_0801A194(struct Loader *l)
{
    sub_080368EC();
    *(vu16 *)0x04000208 = 0;
    sub_0803B2F8(l->src, (void *)0x02000000, ((l->size / 4) & 0x1FFFFF) | 0x04000000);
    sub_08000288();
}

void sub_0801A288(struct Loader2 *l)
{
    s32 r;

    if (l->state == 0)
        return;
    if (sub_0801A1F8(l) == 0) {
        l->state = 1;
    } else {
        r = sub_0801A1CC(l);
        if (r != 0)
            l->state = r;
    }
    sub_08034044(l->unk38);
    if (sub_08034994(l->unk38) != 0) {
        l->state = 5;
        sub_0801A098(l, 1);
        sub_0801A194((struct Loader *)l);
    }
}

void sub_0801A2D4(struct Loader2 *l)
{
    sub_080346E4(l->unk38, l->unk4 + 0xC0, l->unk8 - 0xC0, 4, 1);
    l->state = 3;
}
