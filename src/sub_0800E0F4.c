struct S0800E0F4 { u8 pad[0x15D]; u8 b0:1; u8 rest:7; };
void sub_0800E0F4(struct S0800E0F4 *o, u8 v) {
    o->b0 = v;
}
