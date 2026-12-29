void sub_080304D0(void);
void sub_08005BB8(void);
void sub_08028DE0(void *, s32);
void sub_0802B424(void *, s32);
extern u8 gBaseObjectVtable[];

void sub_0803BFB0(void) { sub_080304D0(); }
void sub_0803BFB8(void) { sub_080304D0(); }
void sub_0803BFC0(void) { sub_08005BB8(); }

void sub_0803BFC8(u8 *o, s32 a)
{
    sub_0802B424(o + 0x168, 2);
    *(void **)(o + 0x40) = gBaseObjectVtable;
    sub_08028DE0(o, a);
}
