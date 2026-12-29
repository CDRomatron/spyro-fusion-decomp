void sub_08028DE0(void);
void sub_08018E14(void);
extern u8 gBaseObjectVtable[];
void sub_08036DB4(void *);

void sub_0803BF04(void **arg0, s32 arg1)
{
    arg0[0] = gBaseObjectVtable;
    if (arg1 & 1)
        sub_08036DB4(arg0);
}

void sub_0803BF20(void) { sub_08028DE0(); }

void sub_0803BF28(void) { sub_08018E14(); }

void sub_0803BF30(void **arg0, s32 arg1)
{
    arg0[0] = gBaseObjectVtable;
    if (arg1 & 1)
        sub_08036DB4(arg0);
}
