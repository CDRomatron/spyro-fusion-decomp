
typedef struct {
    u16 *buf;
    s32 unk4;
    s32 head;
    s32 count;
    s32 size;
} RingBuf;
extern RingBuf D_0200A0C8;
extern RingBuf *D_0200A0F0[4];
extern u8 D_0200A118[];
extern vu16 D_0200A108;
extern u8 D_0200A0DC;
extern s32 D_0200A0E4, D_0200A0E8, D_0200A1B0, D_0200A0E0;
extern s32 D_0200A10C, D_0200A110, D_0200A104;
void sub_08031C08(s32, s32);

void sub_08035C9C(void) {
    u16 ime;
    s32 i;

    ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(s16 *)0x04000200 &= -0x41;
    *(vu16 *)0x04000208 = ime;
    sub_08031C08(6, 0);

    ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(s16 *)0x04000200 &= -0x81;
    *(vu16 *)0x04000208 = ime;
    sub_08031C08(7, 0);

    *(vu32 *)0x0400010C = 0;
    *(vu16 *)(0x0400010C + 0x28) = 0;
    *(s16 *)0x04000128 = 0x80 << 5;

    D_0200A0DC = 0;
    D_0200A0E4 = -1;
    D_0200A0E8 = 0;
    D_0200A1B0 = -1;
    D_0200A0E0 = 0;

    {
        s32 m = 0x1F;
        D_0200A108 = ((D_0200A118[1] - 0x41) & m)
                   | (((D_0200A118[2] - 0x41) & m) << 5)
                   | (((D_0200A118[3] - 0x41) & m) << 10);
    }
    D_0200A10C = 0;
    D_0200A110 = 0;
    D_0200A104 = 0;

    D_0200A0C8.unk4 = 0;
    D_0200A0C8.head = 0;
    D_0200A0C8.count = 0;

    D_0200A0F0[0]->unk4 = 0;
    D_0200A0F0[0]->head = 0;
    D_0200A0F0[0]->count = 0;
    D_0200A0F0[1]->unk4 = 0;
    D_0200A0F0[1]->head = 0;
    D_0200A0F0[1]->count = 0;
    D_0200A0F0[2]->unk4 = 0;
    D_0200A0F0[2]->head = 0;
    D_0200A0F0[2]->count = 0;
    D_0200A0F0[3]->unk4 = 0;
    D_0200A0F0[3]->head = 0;
    D_0200A0F0[3]->count = 0;

    {
        u8 step = 4;
        for (i = 7; i >= 0; i -= step) {
            s32 mask = D_0200A0C8.size - 1;
            D_0200A0C8.buf[D_0200A0C8.head] = D_0200A108;
            D_0200A0C8.head = (D_0200A0C8.head + 1) & mask;
            D_0200A0C8.buf[D_0200A0C8.head] = D_0200A108;
            D_0200A0C8.head = (D_0200A0C8.head + 1) & mask;
            D_0200A0C8.buf[D_0200A0C8.head] = D_0200A108;
            D_0200A0C8.head = (D_0200A0C8.head + 1) & mask;
            D_0200A0C8.buf[D_0200A0C8.head] = D_0200A108;
            D_0200A0C8.head = (D_0200A0C8.head + 1) & mask;
            D_0200A0C8.count += 4;
        }
    }
}
