s32 sub_08000222(void);
void sub_08000278(void *, s32);
void sub_08003C54(u8 *);

void sub_08003F30(u8 *o) {
    s32 r3 = 0;
    if (*(s32 *)(o + 0x1E0) > *(s32 *)(o + 0x1DC)) r3 = 1;
    if (r3 != 0) {
        u8 *r6 = o + 0x1F1;
        u32 r5;
        u8 b;
        s32 r2, r0, r1, idx;
        b = *(u8 *)(o + 0x1F9);
        r5 = (u32)((0 - (s32)b) | b) >> 31;
        if (*(u8 *)(o + 0x1FA) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FB) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FC) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FD) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FE) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FF) == 0) r5 = 0;
        if (*(u8 *)(o + 0x200) == 0) r5 = 0;
        if (r5 != 0) {
            u8 *p = *(u8 **)o;
            p += 0xC8;
            sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
        }
    loop1:
        r2 = sub_08000222();
        r0 = r2 < 0 ? r2 + 7 : r2;
        r1 = r2 - ((r0 >> 3) << 3);
        idx = r1 + 8;
        if (*(u8 *)(r6 + idx) != 0 && r5 == 0 && r1 != *(s32 *)(o + 0x1DC)) goto loop1;
        if (r1 <= *(s32 *)(o + 0x1DC)) sub_08003C54(o);
    } else {
        u8 *r6 = o + 0x1F1;
        u32 r5;
        u8 b;
        s32 r2, r0, r1, idx;
        b = *(u8 *)(o + 0x1F9);
        r5 = (u32)((0 - (s32)b) | b) >> 31;
        if (*(u8 *)(o + 0x1FA) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FB) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FC) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FD) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FE) == 0) r5 = 0;
        if (*(u8 *)(o + 0x1FF) == 0) r5 = 0;
        if (*(u8 *)(o + 0x200) == 0) r5 = 0;
        if (r5 != 0) {
            u8 *p = *(u8 **)o;
            p += 0xC8;
            sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
        }
    loop2:
        r2 = sub_08000222();
        r0 = r2 < 0 ? r2 + 7 : r2;
        r1 = r2 - ((r0 >> 3) << 3);
        idx = r1 + 8;
        if (*(u8 *)(r6 + idx) != 0 && r5 == 0 && r1 != *(s32 *)(o + 0x1DC)) goto loop2;
        if (r1 >= *(s32 *)(o + 0x1DC)) sub_08003C54(o);
    }
}
