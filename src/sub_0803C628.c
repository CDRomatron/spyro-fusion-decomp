extern u8 gBaseObjectVtable[];
void sub_0802B424(void *, s32);
void sub_08020120(void *, s32);
void sub_0803C628(u8 *o, s32 a)
{
    sub_0802B424(o + 0x3B4, 2);
    *(void **)(o + 0x28C) = gBaseObjectVtable;
    sub_08020120(o, a);
}
