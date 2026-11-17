void sub_080368CC(void *);
void sub_08036890(void *);
void sub_080368EC(void);
void sub_08036DB4(void *);
void sub_08000BE8(void);
u16 sub_08000C44();

void sub_08000CD4(void) {
    if (*(s32 *)0x02000004 != 0) {
        sub_080368CC((void *)sub_08000BE8);
    }
}

void sub_08000CF0(void) {
    if (*(s32 *)0x02000004 != 0) {
        sub_08036890((void *)sub_08000BE8);
        sub_080368EC();
    }
}

void sub_08000D10(u32 *obj, u32 flags) {
    *obj = 0x02001008;
    sub_08036890((void *)sub_08000BE8);
    sub_080368EC();
    sub_08000C44(obj);
    *(u32 *)0x02000004 = 0;
    *obj = 0x02000F70;
    if (flags & 1) {
        sub_08036DB4(obj);
    }
}
