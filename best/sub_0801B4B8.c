void *sub_08036DBC(s32);
void sub_08036DB4(void *);
void sub_0800027C(void *, s32, s32);
void sub_08000278(void *, s32);

void sub_0801B4B8(u8 *arg0, s32 arg1, u8 arg2) {
    u8 *n;
    u8 *t;

    n = sub_08036DBC(0x10);
    *(s32 *)n = arg1;
    *(u8 **)(n + 4) = arg0 + 4;
    t = *(u8 **)(arg0 + 0xC);
    *(u8 **)(n + 8) = t;
    n[0xC] = arg2;
    *(u8 **)(t + 4) = n;
    *(u8 **)(arg0 + 0xC) = n;
}

void sub_0801B494(u8 *arg0) {
    u8 *n;
    u8 *end;
    u8 *o;
    u8 *vt;

    n = *(u8 **)(arg0 + 8);
    end = arg0 + 4;
    if (n != end) {
        do {
            o = *(u8 **)n;
            vt = *(u8 **)o;
            sub_08000278(o + *(s16 *)(vt + 0x10), *(s32 *)(vt + 0x14));
            n = *(u8 **)(n + 4);
        } while (n != end);
    }
}

void sub_0801B470(u8 *arg0) {
    u8 *n;
    u8 *end;
    u8 *o;
    u8 *vt;

    n = *(u8 **)(arg0 + 8);
    end = arg0 + 4;
    if (n != end) {
        do {
            o = *(u8 **)n;
            vt = *(u8 **)o;
            sub_08000278(o + *(s16 *)(vt + 0x18), *(s32 *)(vt + 0x1C));
            n = *(u8 **)(n + 4);
        } while (n != end);
    }
}

void sub_0801B4DC(u8 *arg0, s32 arg1) {
    u8 *n;
    u8 *f;
    u8 *o;
    u8 *vt;

    f = NULL;
    n = *(u8 **)(arg0 + 8);
    while (n != arg0 + 4) {
        if (*(s32 *)n == arg1) {
            f = n;
            break;
        }
        n = *(u8 **)(n + 4);
    }
    if (f != NULL) {
        *(u8 **)(*(u8 **)(f + 8) + 4) = *(u8 **)(f + 4);
        *(u8 **)(*(u8 **)(f + 4) + 8) = *(u8 **)(f + 8);
        if (f[0xC] != 0) {
            o = *(u8 **)f;
            sub_08036DB4(f);
            if (o != NULL) {
                vt = *(u8 **)o;
                sub_0800027C(o + *(s16 *)(vt + 8), 3, *(s32 *)(vt + 0xC));
            }
        } else {
            sub_08036DB4(f);
        }
    }
}
