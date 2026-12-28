struct Obj2EC28 { u8 pad[0x30]; void *f30; };
void sub_0801B4DC(struct Obj2EC28 *o, void *p);
void sub_0802EC28(struct Obj2EC28 *o) {
    if (o->f30 != 0) {
        sub_0801B4DC(o, o->f30);
        o->f30 = 0;
    }
}
