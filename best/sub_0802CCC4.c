struct T15C { u8 pad[0x15C]; u8 flag; };
struct Four { struct T15C *p[4]; };
void sub_0802CCC4(u8 *arg0) {
    void *z = NULL;
    struct Four *f = (struct Four *)(arg0 + 0x258);
    struct T15C **q;
    struct T15C **p = f->p;
    struct T15C *e;
    q = p;
    e = *p;
    if (e && (e->flag << 0x1F)) *p = z;
    if (q[1] && (q[1]->flag << 0x1F)) p[1] = z;
    if (q[2] && (q[2]->flag << 0x1F)) p[2] = z;
    if (q[3] && (q[3]->flag << 0x1F)) p[3] = z;
}
