typedef struct { s32 a, b; } Pair8;
extern const Pair8 D_0805E5B8, D_0805E5C0;
extern u8 D_0200716C[];
void *sub_08014F20(void);
u8 sub_080147FC(void *);
extern void sub_0800C010(void *, u8, void *);
void sub_0801B470(void *);

void sub_08025DC0(u8 *o) {
    if (*(s32 *)(o + 0x40) > 1 || sub_080147FC(sub_08014F20())) {
        Pair8 a = D_0805E5B8;
        Pair8 b = D_0805E5C0;
        sub_0800C010(D_0200716C, 0x86, &a);
        sub_0800C010(D_0200716C, 0x87, &b);
    }
    sub_0801B470(o);
}
