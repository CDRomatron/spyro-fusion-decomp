typedef struct { s32 a, b, c; } Trip;
void *sub_08F6EB40(void *, s32);
extern u8 D_03002368[];

Trip sub_08F72F98(void *arg1) {
    u8 *e = sub_08F6EB40(D_03002368, *(s32 *)((u8 *)arg1 + 0x4C));
    return *(Trip *)(e + 4);
}
