void sub_0800DD18(void);
void sub_08028DE0(void *, s32);
void sub_08009268(void *, s32);

void sub_0803C028(void) { sub_0800DD18(); }
void sub_0803C030(void *o, s32 a) { sub_08028DE0(o, a); }
void sub_0803C038(void) { sub_0800DD18(); }

void sub_0803C040(u8 *o, s32 a)
{
    sub_08009268(o + 0x40, 2);
    sub_08028DE0(o, a);
}
