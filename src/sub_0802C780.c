extern u8 D_0805DC1C;
extern void sendGameMessage(void *);
void sub_0802C780(u8 *o) {
    if (*(u8 *)*(void **)(o + 0x1C0) != 0) sendGameMessage(&D_0805DC1C);
}
