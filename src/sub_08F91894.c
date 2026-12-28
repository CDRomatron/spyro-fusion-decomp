extern void *sub_08F8EB0C(void);
extern void *sub_08F8EBE4(void);
extern void *sub_08F98180(s32);
extern void *sub_08F92BA4(void *, void *, void *);
extern void *sub_08F94300(void *, void *, void *);
extern void *sub_08F9664C(void *, void *, void *);
extern void *sub_08F926F0(void *, void *, void *);
extern void *sub_08F8F774(void *, void *, void *);
extern void *sub_08F92114(void *, void *, void *);

void *sub_08F91894(void *a, s32 kind) {
    void *x = sub_08F8EB0C();
    void *y = sub_08F8EBE4();
    switch (kind) {
    case 2: return sub_08F92BA4(sub_08F98180(0x118), x, y);
    case 3: return sub_08F94300(sub_08F98180(0x124), x, y);
    case 4: return sub_08F9664C(sub_08F98180(0x108), x, y);
    case 5: return sub_08F926F0(sub_08F98180(0x10C), x, y);
    case 6: return sub_08F8F774(sub_08F98180(0x128), x, y);
    case 7: return sub_08F92114(sub_08F98180(0x110), x, y);
    }
    return 0;
}
