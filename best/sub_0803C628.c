void sub_08019894(void);
void sub_0803C618(void) { sub_08019894(); }
void sub_0803C620(void) { sub_08019894(); }

extern u8 D_02000F70[];
void sub_0802B424(void *, s32);
void sub_08020120();
void sub_0803C628(u8 *o, s32 a)
{
    sub_0802B424(o + 0x3B4, 2);
    *(void **)(o + 0x28C) = D_02000F70;
    sub_08020120(o, a);
}

void sub_0803C654(void) { sub_08020120(); }
