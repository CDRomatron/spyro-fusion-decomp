struct Obj30 { void *p; u8 pad[0x2C]; };
extern struct Obj30 D_02006C18[4];
void sub_08036DA4(void *);
void sub_0801816C(void) {
    struct Obj30 *p;
    if (D_02006C18 != 0) {
        p = D_02006C18 + 4;
        if (p != D_02006C18) {
            do {
                p--;
                if (p->p != 0)
                    sub_08036DA4(p->p);
            } while (p != D_02006C18);
        }
    }
}
