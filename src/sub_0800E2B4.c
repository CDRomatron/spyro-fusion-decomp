typedef struct {
    u8 pad0[4];
    u16 f4:10;
    u16 f4hi:6;
    u8 pad6[0x160 - 6];
    u32 v160;
} ObjE2B4;
void sub_0800E2B4(ObjE2B4 *a, u32 v) {
    a->v160 = v;
    a->f4 = v;
}
