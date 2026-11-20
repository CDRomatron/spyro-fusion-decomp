extern void *D_0805DE24;
extern void *D_0805DE28;
extern void *D_0805DE2C;
extern void *D_0805DE30;
void sub_0802B0DC(void *, void *, s32);
struct O15AB4 { u8 pad[0x18]; u8 *x18; };
void sub_08015AB4(struct O15AB4 *o, u32 n) {
    switch (n) {
    case 4:
        sub_0802B0DC(*(void **)(o->x18 + 0x20), D_0805DE24, 0);
        break;
    case 3:
        sub_0802B0DC(*(void **)(o->x18 + 0x20), D_0805DE28, 0);
        break;
    case 2:
        sub_0802B0DC(*(void **)(o->x18 + 0x20), D_0805DE2C, 0);
        break;
    case 0:
    case 1:
        sub_0802B0DC(*(void **)(o->x18 + 0x20), D_0805DE30, 0);
        break;
    }
}
