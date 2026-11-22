extern void sub_0801B210(void *);
extern void sub_0801B590(void *, s32);
void sub_08019894(u8 *o, s32 b) {
    *(u32 *)o = 0x020035B0;
    sub_0801B210(*(void **)(o + 0x1C));
    sub_0801B590(o, b);
}
