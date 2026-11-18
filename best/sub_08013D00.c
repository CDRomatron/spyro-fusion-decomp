void sub_08034D08(s32);
void sub_08036DBC(s32);
void sub_0800027C(u8 *, s32, s32);
void *sub_080162F4();
void sub_08017A94(s32);
void sub_08034DB8(s32);
void *sub_0802884C();
void *sub_08030EB8();

void sub_08013CA0(u8 *o) {
    u8 *p = *(u8 **)(o + 0x10);
    if (p != NULL) {
        u8 *h = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(h + 8), 3, *(s32 *)(h + 0xC));
        *(u8 **)(o + 0x10) = NULL;
    }
    p = *(u8 **)(o + 0x0C);
    if (p != NULL) {
        u8 *h = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(h + 8), 3, *(s32 *)(h + 0xC));
        *(u8 **)(o + 0x0C) = NULL;
    }
    sub_08017A94(0x02006C04);
    sub_08036DBC(0x44);
    *(void **)(o + 0x0C) = sub_080162F4();
    *(s32 *)(o + 4) = 5;
    sub_08034DB8(8);
}

void sub_08013C40(u8 *o) {
    u8 *p = *(u8 **)(o + 0x10);
    if (p != NULL) {
        u8 *h = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(h + 8), 3, *(s32 *)(h + 0xC));
        *(u8 **)(o + 0x10) = NULL;
    }
    p = *(u8 **)(o + 0x0C);
    if (p != NULL) {
        u8 *h = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(h + 8), 3, *(s32 *)(h + 0xC));
        *(u8 **)(o + 0x0C) = NULL;
    }
    sub_08017A94(0x02006C04);
    sub_08036DBC(0x44);
    *(void **)(o + 0x0C) = sub_0802884C();
    *(s32 *)(o + 4) = 6;
    sub_08034DB8(8);
}

void sub_08013D00(u8 *o) {
    u8 *p = *(u8 **)(o + 0x10);
    if (p != NULL) {
        u8 *h = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(h + 8), 3, *(s32 *)(h + 0xC));
        *(u8 **)(o + 0x10) = NULL;
    }
    sub_08017A94(0x02006C04);
    sub_08036DBC(0x4C);
    *(void **)(o + 0x10) = sub_08030EB8();
    *(s32 *)(o + 4) = 0xF;
    *(s32 *)(o + 8) = 0;
}
