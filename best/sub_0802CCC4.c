struct T15C { u8 pad[0x15C]; u8 flag; };
struct Four { void *p[4]; };
void sub_0802CCC4(u8 *arg0) {
    struct Four *f;
    void *z;
    struct T15C *t0, *t1, *t2, *t3;
    f = (struct Four *)(arg0 + 0x258);
    z = NULL;
    t0 = f->p[0];
    if (t0 && (t0->flag << 0x1F)) f->p[0] = z;
    t1 = f->p[1];
    if (t1 && (t1->flag << 0x1F)) f->p[1] = z;
    t2 = f->p[2];
    if (t2 && (t2->flag << 0x1F)) f->p[2] = z;
    t3 = f->p[3];
    if (t3 && (t3->flag << 0x1F)) f->p[3] = z;
}
