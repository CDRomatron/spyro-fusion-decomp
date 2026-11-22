typedef void (*func_ptr)(void);
extern func_ptr D_0200E1BC[];
extern void _call_via_r0_08F6D454(func_ptr);
void sub_08F75D70(void (*)(void));
void D_0200D931(void);
void sub_08F787A0(void) {
    do {
        unsigned long nptrs = (unsigned long)D_0200E1BC[0];
        unsigned i;
        if (nptrs == -1)
            for (nptrs = 0; D_0200E1BC[nptrs + 1] != 0; nptrs++);
        for (i = nptrs; i >= 1; i--)
            _call_via_r0_08F6D454(D_0200E1BC[i]);
    } while (0);
    sub_08F75D70(D_0200D931);
}
