s32 sub_08020D34(u8 *a0, u8 **pp, u8 **p3);
void sub_080037A4(s32 *out, u8 *base);
void sub_08000284(u8 *dst, u8 *start, u8 *end, u8 *p3, s32 zero);
extern u32 D_0805E364;

typedef struct { s32 w[9]; } S36;

u8 *sub_08020F00(u8 *o, u8 *t) {
    u8 sp[0x58];
    u8 **p48 = (u8 **)(sp + 0x48);
    u8 **p4C = (u8 **)(sp + 0x4C);
    u8 **p50 = (u8 **)(sp + 0x50);
    u8 **p2C = (u8 **)(sp + 0x2C);
    s32 *p24 = (s32 *)(sp + 0x24);
    s32 *p28 = (s32 *)(sp + 0x28);
    s32 *p30 = (s32 *)(sp + 0x30);
    s32 *p38 = (s32 *)(sp + 0x38);
    s32 *p3C = (s32 *)(sp + 0x3C);
    s32 *p40 = (s32 *)(sp + 0x40);
    s32 *p44 = (s32 *)(sp + 0x44);
    u8 *b0C = o + 0xC;
    u8 *r8 = o + 4;
    u8 *last, *p, *q;
    s32 sum, saved, w, v;

    if (*t == 0) return t;
    if ((s32)(*(s32 *)(*(u8 **)(o + 0x1C) + 8) + *(s32 *)(o + 8)) >=
        (s32)(*(s32 *)(b0C + 4) + *(s32 *)(b0C + 0xC))) return t;

    *p48 = sp + 0x28;
    *p4C = sp + 4;
    *p50 = sp + 0xC;

outer:
    *(S36 *)(sp + 4) = *(S36 *)(o + 4);
    sum = 0; saved = 0; last = 0;
    *p2C = t;
inner:
    p = *p2C;
    v = *p;
    if (v == 0) goto phase2;
    if (v == 0x20) { last = p; saved = sum; goto call; }
    if (v == 0x0A || v == 0x0C) goto phase2;
call:
    {
        s32 save3 = saved;
        if ((u8)sub_08020D34(o, p2C, sp + 4) == 0) {
            saved = save3;
            q = *p2C;
            w = *(u8 *)(*(u8 **)(*(u8 **)(sp + 4 + 0x18)) + *q);
            sum += w;
            if (sum < *(s32 *)(sp + 0xC + 8)) goto advance;
            if (last != 0) {
                *p2C = last;
                sum = saved;
                goto phase2;
            }
        }
    }
advance:
    q = *p2C;
    *p2C = q + 1;
    goto inner;
phase2:
    *p48 = *p2C;
    *p24 = *(s32 *)(sp + 0x24);
    v = *p24;
    if (v == 1) {
        *p30 = *(s32 *)o;
        *p30 += *(s32 *)(b0C + 8);
        *p30 -= sum;
        *(s32 *)(o + 4) = *p30;
    } else if (v > 1) {
        if (v != 2) goto phase3;
        sub_080037A4(p30, b0C);
        *p30 = *p30 - (sum + ((u32)sum >> 0x1F) >> 1);
        *(s32 *)(o + 4) = *p30;
    } else if (v == 0) {
        *p30 = *(s32 *)o;
        *(s32 *)(o + 4) = *p30;
    }
phase3:
    *p3C = (s32)&D_0805E364;
    v = *(s32 *)(sp + 0x28);
    if (v == 0) {
        p = t;
        if (p == *p28) goto setp;
        q = p;
        while ((u8)sub_08020D34(o, &q, r8) != 0) q++;
        while ((u8)sub_08020D34(o, &q, r8) == 0) q++;
        if (q != q) {
            u8 *d = *(u8 **)(o + 0x1C);
            sub_08000284(d + *(s16 *)(*(u8 **)(d + 0x2C) + 0x10), q, q, r8, 0);
        }
setp:
        t = *p28;
    } else if (v == 0xC) {
        p = t;
        if (p != *p28) {
            q = p;
            while ((u8)sub_08020D34(o, &q, r8) != 0) q++;
            while ((u8)sub_08020D34(o, &q, r8) == 0) q++;
            if (q != q) {
                u8 *d = *(u8 **)(o + 0x1C);
                sub_08000284(d + *(s16 *)(*(u8 **)(d + 0x2C) + 0x10), q, q, r8, 0);
            }
        }
        *(s32 *)(o + 8) = *(s32 *)(b0C + 4) + *(s32 *)(b0C + 0xC);
        t = *p28 + 1;
    } else {
        p = t;
        if (p != *p28) {
            q = p;
            while ((u8)sub_08020D34(o, &q, r8) != 0) q++;
            while ((u8)sub_08020D34(o, &q, r8) == 0) q++;
            if (q != q) {
                u8 *d = *(u8 **)(o + 0x1C);
                sub_08000284(d + *(s16 *)(*(u8 **)(d + 0x2C) + 0x10), q, q, r8, 0);
            }
        }
        sub_08020D34(o, (u8 **)p3C, r8);
        t = *p28 + 1;
    }
    q = t;
    if (*q != 0 && (s32)(*(s32 *)(*(u8 **)(o + 0x1C) + 8) + *(s32 *)(o + 8)) <
        (s32)(*(s32 *)(b0C + 4) + *(s32 *)(b0C + 0xC))) goto outer;
    return t;
}
