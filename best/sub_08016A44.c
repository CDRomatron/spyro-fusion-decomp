extern s32 sub_0800D8EC(void);
extern s32 sub_0800D90C(void *);
extern void sub_080169B0(void *);
void sub_080169DC(void *o) {
    if ((sub_0800D8EC() << 24) != 0 || (sub_0800D90C(o) << 24) != 0)
        sub_080169B0(o);
}

extern u8 sub_0800DC50(void *);
extern void sub_0801692C(void *);
u8 sub_08016A00(u8 *o, void *arg1) {
    s32 t;
    if (*(s32 *)((u8 *)arg1 + 4) == 0x27) {
        if (*(s32 *)(o + 0x20C) == 0) {
            t = *(s32 *)(o + 0x1DC) - 1;
            *(s32 *)(o + 0x1DC) = t;
            if (t <= 0)
                sub_0801692C(o);
            else
                *(s32 *)(o + 0x20C) = 0xC;
        }
        return 1;
    }
    return sub_0800DC50(o);
}

extern void sub_0800027C(void *, s32, s32);
extern void sub_0801695C(void *);
void sub_080169B0(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x1C0);
    u8 f = *(u8 *)(p + 0x28);
    s32 flag = 1 ^ f;
    void *vt = *(void **)(p + 0x30);
    sub_0800027C(p + *(s16 *)((u8 *)vt + 0x18), flag, *(s32 *)((u8 *)vt + 0x1C));
    sub_0801695C(arg0);
}

extern void sub_0803B2F8(void *, void *, s32);
void sub_08016A44(void *a, void *b) {
    sub_0803B2F8(a, b, 0x04000020);
}
