void MultiBootInit(void *);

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
