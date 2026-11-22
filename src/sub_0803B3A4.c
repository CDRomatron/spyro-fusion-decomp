typedef void (*func_ptr)(void);
extern func_ptr D_0803C730[];
void sub_08036DFC(void (*)(void));
void sub_0803B37C(void);
void sub_0803B3A4(void) {
    do {
        unsigned long nptrs = (unsigned long)D_0803C730[0];
        unsigned i;
        if (nptrs == -1)
            for (nptrs = 0; D_0803C730[nptrs + 1] != 0; nptrs++);
        for (i = nptrs; i >= 1; i--)
            D_0803C730[i]();
    } while (0);
    sub_08036DFC(sub_0803B37C);
}
