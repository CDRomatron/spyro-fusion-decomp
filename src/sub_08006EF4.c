typedef struct {
    u8 pad0[0x28];
    s32 f28;
    s32 f2C;
    u8 pad30[0x10];
    s32 f40;
} Obj6EF4;

void sub_08006EF4(Obj6EF4 *arg0) {
    arg0->f28 = 0;
    arg0->f2C = arg0->f40;
}
