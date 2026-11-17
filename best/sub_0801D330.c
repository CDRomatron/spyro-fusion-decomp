typedef struct { u32 w[3]; } Trip;

Trip *sub_0801D330(u8 *arg0, Trip *arg1) {
    arg0 += 0x248;
    *(Trip *)arg0 = *arg1;
    return (Trip *)arg0 + 1;
}
