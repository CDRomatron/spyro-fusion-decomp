void sub_08028DE0(void);
void sub_080304D0(void);
void sub_08005BB8(void);
void sub_0802B424(void *, s32);
void sub_08024B18(void *, s32);
extern u8 gBaseObjectVtable[];

void sub_0803BF6C(void) { sub_08028DE0(); }

void sub_0803BF74(u8 *o, s32 a)
{
    sub_0802B424(o + 0x414, 2);
    *(void **)(o + 0x2EC) = gBaseObjectVtable;
    sub_08024B18(o, a);
}

void sub_0803BFA0(void) { sub_080304D0(); }
void sub_0803BFA8(void) { sub_08005BB8(); }
