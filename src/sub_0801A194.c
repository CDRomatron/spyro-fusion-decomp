void waitForVBlank(void);
void CpuSet(const void *, void *, u32);
typedef struct { s32 a; void *src; s32 size; } Prog;
void sub_0801A194(Prog *p) {
    void *src;
    void (*fn)(void);
    waitForVBlank();
    *(vu16 *)0x04000208 = 0;
    src = p->src;
    fn = (void (*)(void))0x02000000;
    CpuSet(src, fn, ((p->size / 4) & 0x1FFFFF) | 0x04000000);
    fn();
}
