typedef struct { u8 b; } __attribute__((packed)) Byte1;

s32 sub_08036DBC(s32);
s32 sub_08001F7C(s32, s32);
s32 sub_0800772C(s32, s32, s32, s32, Byte1, s32 *);
s32 sub_080162D8(s32, s32);
s32 sub_0802B460(s32, s32, s32);

void sub_08000358(u8 *o) {
    s32 r4;
    s32 r7;
    s32 r8;
    s32 r9;
    s32 sp8;
    s32 spC;
    s32 sp18;
    s32 sp10;
    s32 *temp_r2;
    s32 var_r0;
    s32 t;
    u8 *sp14;
    Byte1 sp0;
    s32 *sp4;

    r4 = 0;
    sp10 = (s32)(o + 0x3C);
    do {
        sp8 = 0;
        spC = 0;
        var_r0 = 0x30;
        if (r4 != 0) {
            var_r0 = 0xC0;
        }
        sp8 = var_r0;
        var_r0 = 0x24;
        if (r4 != 0) {
            var_r0 = 0x78;
        }
        spC = var_r0;
        r9 = r4 * 4;
        temp_r2 = (s32 *)(sp10 + r9);
        *temp_r2 = 0;
        r7 = 0;
        sp18 = r4 + 1;
        sp14 = o + 0x81;
        r8 = 0;
        do {
            if ((sub_08001F7C(*(s32 *)(*(s32 *)(o + 0x38) + r9), r7) << 0x18) != 0) {
                t = sub_08036DBC(0x3C);
                sp0.b = 1;
                sp4 = &sp8;
                t = sub_0800772C(t, r8 + 0x0805F898, 1, 1, sp0, sp4);
                *(s32 *)(o + 0x44 + (*temp_r2 * 4) + (r4 * 0x14)) = t;
                *temp_r2 = *temp_r2 + 1;
                if (r4 != 0) {
                    var_r0 = sp8 - 0x14;
                } else {
                    var_r0 = sp8 + 0x14;
                }
                sp8 = var_r0;
            }
            r8 += 0xC;
            r7 += 1;
        } while (r7 <= 0xC7);
        r4 = sp18;
    } while (r4 <= 1);
    t = sub_08036DBC(0x28);
    *(s32 *)(o + 0x6C) = sub_0802B460(t, sub_080162D8(sub_08036DBC(0x3C), 0x082E1F48), 0x0803CACC);
    *(s32 *)(o + 0x74) = 0;
    *(s32 *)(o + 0x70) = 0;
    if (*(s32 *)(o + 0x3C) == 0) {
        *(s32 *)(o + 0x74) = 1;
    }
    *sp14 = 1;
}
