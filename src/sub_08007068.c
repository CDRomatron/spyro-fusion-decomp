typedef struct {
    u8 pad0[0x28];
    s32 f28;
    s32 f2C;
} Obj7068;

void sub_08007068(Obj7068 *arg0) {
    arg0->f28 = 0;
    arg0->f2C = -0x1400;
}
