extern u8 gObjTileAllocator[];
extern u8 D_06010000[];
extern u8 D_0200A1F4[];
void sub_0802EF54(void *, void *, s32, s32);

void sub_080369DC(void) {
    sub_0802EF54(gObjTileAllocator, D_06010000, 0x400, 2);
    sub_0802EF54(D_0200A1F4, (void *)0x06000000, 0x400, 1);
}
