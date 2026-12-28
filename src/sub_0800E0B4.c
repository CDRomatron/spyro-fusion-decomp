struct S0800E0B4 { u8 pad[0x15D]; u8 b0:1; u8 b1:1; u8 b2:1; u8 rest:5; };
void sub_0800E0B4(struct S0800E0B4 *o, u8 v) {
    o->b2 = v;
}
