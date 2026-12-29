extern u8 D_0803C954[];
void removeObject(void *);
void sendGameMessage(void *);

void sub_08004220(u8 *o) {
    if (**(u8 **)(o + 0x1C0) != 0 && (o[0x15C] << 31) == 0) {
        sendGameMessage(D_0803C954);
        removeObject(o);
    }
}
