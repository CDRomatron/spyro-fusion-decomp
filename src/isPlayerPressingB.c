u8 *getPlayerControlState(void);
u8 isPlayerPressingB(u8 *arg0) { return (getPlayerControlState()[8] >> 1) & 1; }

typedef struct { u32 a, b, c; } Trip;
void sub_0801D360(u8 *arg0, Trip *arg1) {
    Trip *dst = (Trip *)(arg0 + 0x224);
    *dst = *arg1;
}
void sub_0801D350(u8 *arg0, Trip *arg1) {
    Trip *dst = (Trip *)(arg0 + 0x230);
    *dst = *arg1;
}
void sub_0801D340(u8 *arg0, Trip *arg1) {
    Trip *dst = (Trip *)(arg0 + 0x23C);
    *dst = *arg1;
}
