void *sub_08F6CCE0(void *);
void *sub_08F6CDB8(void *);
void *sub_08F76138(s32);
void *sub_08F6F5F4(void *, void *, void *);
void *sub_08F709D0(void *, void *, void *);
void *sub_08F70A48(void *, void *, void *);
void *sub_08F743EC(void *, void *, void *);
void *sub_08F71208(void *, void *, void *);
void *sub_08F74818(void *, void *, void *);

void *sub_08F6FF40(void *p, s32 type) {
    void *a = sub_08F6CCE0(p);
    void *b = sub_08F6CDB8(a);
    switch (type) {
    case 2: return sub_08F6F5F4(sub_08F76138(0xBC), a, b);
    case 3: return sub_08F709D0(sub_08F76138(0xBC), a, b);
    case 4: return sub_08F70A48(sub_08F76138(0xBC), a, b);
    case 5: return sub_08F743EC(sub_08F76138(0xBC), a, b);
    case 6: return sub_08F71208(sub_08F76138(0xC0), a, b);
    case 7: return sub_08F74818(sub_08F76138(0xBC), a, b);
    }
    return 0;
}
