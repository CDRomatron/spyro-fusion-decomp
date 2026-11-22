struct BF_DCFC { u8 pad[6]; u16 lo:6; u16 v:8; u16 hi:2; };
void sub_0800DCFC(struct BF_DCFC *o, u32 v) {
    o->v = v;
}
