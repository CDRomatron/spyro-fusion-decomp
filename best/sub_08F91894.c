extern void *sub_08F8EB0C(void);
extern void *sub_08F8EBE4(void);
extern void *sub_08F8F774(u32);
extern void sub_08F92114(void *, void *, void *);
extern void sub_08F92BA4(void *, void *, void *);
extern void sub_08F94300(void *, void *, void *);
extern void sub_08F9664C(void *, void *, void *);

extern u32 D_02004C44[];

void sub_08F91894(void *a, u32 kind) {
    void *r5 = sub_08F8EB0C();
    void *r6 = sub_08F8EBE4();
    switch (kind - 2) {
    case 0: sub_08F8F774(0x118); sub_08F92BA4(r5, r6, 0); break;
    case 1: sub_08F8F774(0x124); sub_08F94300(r5, r6, 0); break;
    case 2: sub_08F8F774(0x108); sub_08F9664C(r5, r6, 0); break;
    case 3: sub_08F8F774(0x10C); sub_08F92114(r5, r6, 0); break;
    case 4: sub_08F8F774(0x128); sub_08F92114(r5, r6, 0); break;
    case 5: sub_08F8F774(0x110); sub_08F92114(r5, r6, 0); break;
    }
}
