void removeVBlankCallback(void *);
void waitForVBlank(void);
void sub_08036DB4(void *);
void sub_08000BE8(void);
u16 sub_08000C44();

void sub_08000D10(u32 *obj, u32 flags) {
    *obj = 0x02001008;
    removeVBlankCallback((void *)sub_08000BE8);
    waitForVBlank();
    sub_08000C44(obj);
    *(u32 *)0x02000004 = 0;
    *obj = 0x02000F70;
    if (flags & 1) {
        sub_08036DB4(obj);
    }
}
