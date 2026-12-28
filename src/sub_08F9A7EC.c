typedef void (*func_ptr)(void);
extern func_ptr D_0200E308[];
extern void _call_via_r0_08F8F280(func_ptr);
void sub_08F97DB8(void (*)(void));
void D_0200DB51(void);
void sub_08F9A7EC(void) {
    do {
        unsigned long nptrs = (unsigned long)D_0200E308[0];
        unsigned i;
        if (nptrs == -1)
            for (nptrs = 0; D_0200E308[nptrs + 1] != 0; nptrs++);
        for (i = nptrs; i >= 1; i--)
            _call_via_r0_08F8F280(D_0200E308[i]);
    } while (0);
    sub_08F97DB8(D_0200DB51);
}
