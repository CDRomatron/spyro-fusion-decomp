void sub_080368EC(void);
void sub_0803B2F8(const void *, void *, u32);
typedef struct { s32 a; void *src; s32 size; } Prog;
void sub_0801A194(Prog *p) {
    void *src;
    void (*fn)(void);
    sub_080368EC();
    *(vu16 *)0x04000208 = 0;
    src = p->src;
    fn = (void (*)(void))0x02000000;
    sub_0803B2F8(src, fn, ((p->size / 4) & 0x1FFFFF) | 0x04000000);
    fn();
}
