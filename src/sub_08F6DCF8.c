struct S61 {
    u8 pad[0x61];
    u8 f0:1;
    u8 f1:3;
    u8 f4:4;
};
void sub_08F6DCF8(struct S61 *p, s32 v) {
    p->f1 = v;
}
