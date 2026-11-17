void sub_080368CC(void *);
void sub_08036890(void *);
void sub_080368EC(void);
void sub_08036DA4(void);
void sub_08036DB4(void *);
void sub_08000F24(u32 *);
u32 sub_08000EC8(void);

void sub_08000F74(void) {
    if (*(s32 *)0x0200688C != 0) {
        sub_080368CC((void *)sub_08000EC8);
    }
}

void sub_08000F90(void) {
    if (*(s32 *)0x0200688C != 0) {
        sub_08036890((void *)sub_08000EC8);
        sub_080368EC();
    }
}

void sub_08000FB0(u32 *obj, u32 flags) {
    *obj = 0x02001038;
    sub_08036890((void *)sub_08000EC8);
    sub_080368EC();
    sub_08000F24(obj);
    *(u32 *)0x0200688C = 0;
    if (*(u32 *)((u8 *)obj + 0x158) != 0) {
        sub_08036DA4();
    }
    *obj = 0x02000F70;
    if (flags & 1) {
        sub_08036DB4(obj);
    }
}
