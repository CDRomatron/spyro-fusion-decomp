s32 sub_0800025C(s32, s32);
void sub_08007668(void *, s32);
void sub_08019870(void *);
extern s32 D_02008220[];
extern s32 D_0805F2AC[];

struct Loc {
    s32 c0, c4, c8, cC, c10, c14, c18, c1C;
    void *c20;
    s32 c24, c28;
};

void sub_08030848(u8 *arg0) {
    struct Loc s;
    s32 v58, v9, t1;
    volatile u8 *o = arg0;
    u8 **r8;

    v58 = *(s32 *)(o + 0x58) + 1;
    *(s32 *)(o + 0x58) = v58;
    s.c0 = 0;
    s.c4 = sub_0800025C(v58, 0x10E);
    v9 = sub_0800025C(v58 - (((((s.c4 * 0x10) + s.c4) * 8) - s.c4) * 2), 0x5A);
    s.c8 = 0;
    if (D_02008220[4] > 0) {
        r8 = (u8 **)(o + 0x38);
        s.c1C = s.c8;
        s.c14 = D_0805F2AC[0];
        s.c18 = D_0805F2AC[1];
        do {
            t1 = *(s32 *)(o + 0x48 + s.c1C);
            s.cC = 0x48;
            s.c10 = t1 * 0x25 + 0x1C;
            s.c24 = t1 * 0x18 + 0x48;
            s.c28 = 0x1C;
            s.c20 = *r8;
            if (s.c20 != NULL) {
                if (s.c8 != D_02008220[5]) {
                    if (s.c4 < s.c0) {
                        *(s32 *)((u8 *)s.c20 + 4) = s.cC;
                        *(s32 *)((u8 *)s.c20 + 8) = s.c10;
                        sub_08007668(*r8, 1);
                    } else if (s.c4 > s.c0) {
                        *(s32 *)((u8 *)s.c20 + 4) = s.c24;
                        *(s32 *)((u8 *)s.c20 + 8) = s.c28;
                        sub_08007668(*r8, 1);
                    } else {
                        switch (v9) {
                        case 0:
                            *(s32 *)((u8 *)s.c20 + 4) = s.cC;
                            *(s32 *)((u8 *)s.c20 + 8) = s.c10;
                            sub_08007668(*r8, 1);
                            break;
                        case 1:
                            *(s32 *)((u8 *)s.c20 + 4) = s.c14;
                            *(s32 *)((u8 *)s.c20 + 8) = s.c18;
                            sub_08007668(*r8, 2);
                            break;
                        case 2:
                            *(s32 *)((u8 *)s.c20 + 4) = s.c24;
                            *(s32 *)((u8 *)s.c20 + 8) = s.c28;
                            sub_08007668(*r8, 1);
                            break;
                        }
                        v58 = *(s32 *)(o + 0x58);
                        if (v58 % 32 > 0x10) {
                            sub_08007668(*r8, 0);
                        }
                    }
                    s.c0 += 1;
                } else {
                    *(s32 *)((u8 *)s.c20 + 4) = s.c24;
                    *(s32 *)((u8 *)s.c20 + 8) = s.c28;
                    sub_08007668(*r8, 1);
                }
            }
            r8 += 4;
            s.c1C += 4;
            s.c8 += 1;
        } while (s.c8 < D_02008220[4]);
    }
    sub_08019870(arg0);
}
