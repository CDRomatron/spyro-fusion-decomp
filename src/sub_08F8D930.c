struct Obj30 { void *p; u8 pad[0x2C]; };
extern struct Obj30 D_03000DE8[4];
void sub_08F98198(void *);
void sub_08F8D930(void) {
    struct Obj30 *p;
    if (D_03000DE8 != 0) {
        p = D_03000DE8 + 4;
        if (p != D_03000DE8) {
            do {
                p--;
                if (p->p != 0)
                    sub_08F98198(p->p);
            } while (p != D_03000DE8);
        }
    }
}
