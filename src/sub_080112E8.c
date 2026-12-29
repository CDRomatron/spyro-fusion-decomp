void *allocateObject(s32);
void *createObjectList(void *, s32);
void *sub_0801241C(void *, s32);

void **sub_080112E8(void **o) {
    o[0] = createObjectList(allocateObject(0x10), 0x80);
    o[2] = sub_0801241C(allocateObject(0x14), 0x78);
    o[3] = sub_0801241C(allocateObject(0x14), 0x32);
    o[4] = sub_0801241C(allocateObject(0x14), 0x14);
    o[5] = sub_0801241C(allocateObject(0x14), 0x50);
    o[6] = sub_0801241C(allocateObject(0x14), 0x50);
    o[7] = sub_0801241C(allocateObject(0x14), 0x78);
    o[8] = sub_0801241C(allocateObject(0x14), 0xC8);
    o[9] = sub_0801241C(allocateObject(0x14), 0x3C);
    o[10] = sub_0801241C(allocateObject(0x14), 1);
    o[11] = sub_0801241C(allocateObject(0x14), 0x19);
    o[1] = sub_0801241C(allocateObject(0x14), 2);
    o[12] = sub_0801241C(allocateObject(0x14), 0x32);
    return o;
}
