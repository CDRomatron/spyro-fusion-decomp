u8 *sub_0801E6C8(void);
u8 sub_0801D3B8(u8 *arg0) { return (sub_0801E6C8()[8] >> 1) & 1; }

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
