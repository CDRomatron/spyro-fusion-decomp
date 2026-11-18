struct Flag14C { u8 a:5; u8 b:1; u8 c:2; };
void sub_0800E14C(u8 *p, u8 v) {
    struct Flag14C *f = (struct Flag14C *)(p + 0x15C);
    f->b = v & 1;
}

struct Flag120 { u8 a:4; u8 b:1; u8 c:3; };
void sub_0800E120(u8 *p, u8 v) {
    struct Flag120 *f = (struct Flag120 *)(p + 0x15C);
    f->b = v & 1;
}
