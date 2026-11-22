extern void sub_08028DBC(u8 *);
extern void sub_08009200(u8 *);
void sub_0800B408(u8 *o) {
    sub_08028DBC(o);
    sub_08009200(o + 0x40);
}
