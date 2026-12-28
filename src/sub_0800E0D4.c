struct S0800E0D4 { u8 pad[0x15D]; u8 b0:1; u8 b1:1; u8 rest:6; };
void sub_0800E0D4(struct S0800E0D4 *o, u8 v) {
    o->b1 = v;
}
