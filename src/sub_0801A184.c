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
void waitForVBlank(void);
void CpuSet(const void *, void *, u32);
void sub_08000288(void);
s32 sub_0801A1F8(struct Loader2 *);
s32 sub_0801A1CC(struct Loader2 *);
void sub_08034044(void *);
s32 sub_08034994(void *);
extern void buildMultibootPacket(u8 *, u8);
void sub_0801A194(struct Loader *);
extern void setupJoyBusTransfer(u8 *, s32, s32, u8, u8);

s32 sub_0801A184(struct Loader *l, s32 i)
{
    return l->slots[i - 1];
}

void sub_0801A194(struct Loader *l)
{
    waitForVBlank();
    *(vu16 *)0x04000208 = 0;
    CpuSet(l->src, (void *)0x02000000, ((l->size / 4) & 0x1FFFFF) | 0x04000000);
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
        buildMultibootPacket(l, 1);
        sub_0801A194((struct Loader *)l);
    }
}

void sub_0801A2D4(struct Loader2 *l)
{
    setupJoyBusTransfer(l->unk38, l->unk4 + 0xC0, l->unk8 - 0xC0, 4, 1);
    l->state = 3;
}
