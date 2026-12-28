struct Obj30 { void *p; u8 pad[0x2C]; };
extern struct Obj30 D_030010C0[4];
void sub_08F76150(void *);
void sub_08F6BB04(void) {
    struct Obj30 *p;
    if (D_030010C0 != 0) {
        p = D_030010C0 + 4;
        if (p != D_030010C0) {
            do {
                p--;
                if (p->p != 0)
                    sub_08F76150(p->p);
            } while (p != D_030010C0);
        }
    }
}
