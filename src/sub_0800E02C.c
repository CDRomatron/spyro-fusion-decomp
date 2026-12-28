struct S0800E02C { u8 pad[0x15D]; u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 rest:4; };
void sub_0800E02C(struct S0800E02C *o, u8 v) {
    o->b3 = v;
}
