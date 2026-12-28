extern u8 D_020102E4[];
void sub_08F740DC(void *, void *, s32);
void sub_08F6DB40(void *p) {
    if ((*(u16 *)((u8 *)p + 0x60) & 0x1E0) == 0x40)
        sub_08F740DC((u8 *)p + 0x14, &D_020102E4, 0);
}
