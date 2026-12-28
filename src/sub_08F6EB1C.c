void sub_08F72190(void *, s32, s32);
void sub_08F7219C(void *arg0, void *arg1) {
    sub_08F72190(arg0, *(s32 *)arg1, *(s32 *)((u8 *)arg1 + 4));
}

s32 sub_08F72C40(u8 *arg0) {
    return *(s32 *)(arg0 + 0x4C);
}

s32 sub_08F6EB1C(u8 *arg0) {
    return *(s32 *)(arg0 + 0x50);
}

void sub_08F72C48(u8 *arg0) {
    arg0[0x5C] |= 4;
}
