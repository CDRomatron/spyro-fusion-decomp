#define U8(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define S16(p,o) (*(s16 *)((u8 *)(p) + (o)))
#define PT(p,o) (*(u8 **)((u8 *)(p) + (o)))

typedef struct { s32 a,b,max,d,e,f,g,h,i; } Copy;
typedef struct { s32 a,b; } Align;
typedef struct {
    s32 zero;
    Copy cp;
    u8 *endp;
    u8 *p2C;
    Align al;
    u8 *skipG;
    u32 ps;
    u8 *skipC;
    u8 *skipZ;
    u8 *p48;
    u8 *p4C;
    u8 *p50;
    s32 saved;
} Frame;

s32 sub_08020D34(u8 *, u8 **, u8 *);
void sub_080037A4(s32 *, u8 *);
void sub_08000284(u8 *, u8 *, u8 *, u8 *, s32);
extern u32 D_0805E364;

u8 *sub_08020F00(u8 *o, u8 *t)
{
    Frame f;
    u8 *p, *p2, *last;
    s32 sum, v;

    if (U8(t, 0) == 0) return t;
    if (PT(o, 0x1C)[2] + *(s32 *)(o + 8) >= *(s32 *)(o + 0x10) + *(s32 *)(o + 0x18)) return t;

    f.zero = 0;
    f.p48 = (u8 *)&f.endp;
    f.p4C = (u8 *)&f.cp;
    f.p50 = (u8 *)&f.cp.max;

outer:
    f.cp = *(Copy *)(o + 4);
    sum = 0; last = 0; f.saved = 0;
    f.p2C = t;
    goto test;

advance:
    f.p2C = f.p2C + 1;
test:
    p = f.p2C;
    v = U8(p, 0);
    if (v == 0) goto phase2;
    if (v == 0x20) {
        last = p;
        f.saved = sum;
    } else if (v == 0x0A || v == 0x0C) {
        goto phase2;
    }
    v = f.saved;
    if ((u8)sub_08020D34(o, &f.p2C, f.p4C) == 0) {
        f.saved = v;
        p = f.p2C;
        sum += U8(PT(f.cp.i, 0) + U8(p, 0), 0);
        if (sum >= f.cp.max) {
            if (last != 0) {
                f.p2C = last;
                sum = f.saved;
            }
            goto phase2;
        }
    }
    goto advance;

phase2:
    f.endp = f.p2C;
    *(s32 *)(o + 0x24) = *(s32 *)((u8 *)&f.cp + 0x20);
    v = *(s32 *)((u8 *)&f.cp + 0x20);
    if (v == 1) {
        *(s32 *)(o + 4) = *(s32 *)o + *(s32 *)(o + 0x14) - sum;
    } else if (v > 1) {
        if (v == 2) {
            sub_080037A4(&f.al.a, o + 0x0C);
            *(s32 *)(o + 4) = f.al.a - ((sum + ((u32)sum >> 31)) >> 1);
        }
    } else if (v == 0) {
        *(s32 *)(o + 4) = *(s32 *)o;
    }

    f.ps = (u32)&D_0805E364;
    v = U8(f.endp, 0);
    if (v == 0) goto p3zero;
    if (v == 0x0C) goto p3_0C;

    f.skipG = t;
    if (t == f.endp) goto p3general_final;
    goto p3g_test1;
p3g_inc1:
    f.skipG += 1;
p3g_test1:
    if (f.skipG == f.endp) goto p3g_got1;
    if ((u8)sub_08020D34(o, &f.skipG, o + 4) != 0) goto p3g_inc1;
p3g_got1:
    p = f.skipG;
    goto p3g_test2;
p3g_inc2:
    f.skipG += 1;
p3g_test2:
    if (f.skipG == f.endp) goto p3g_got2;
    if ((u8)sub_08020D34(o, &f.skipG, o + 4) == 0) goto p3g_inc2;
p3g_got2:
    p2 = f.skipG;
    if (p != p2) {
        u8 *d = PT(o, 0x1C);
        sub_08000284(d + S16(PT(d, 0x2C), 0x10), p, p2, o + 4, f.zero);
    }
    if (p2 != f.endp) goto p3g_test1;
p3general_final:
    sub_08020D34(o, (u8 **)&f.ps, o + 4);
    t = f.endp + 1;
    goto checkouter;

p3_0C:
    f.skipC = t;
    if (t == f.endp) goto p3c_final;
    goto p3c_test1;
p3c_inc1:
    f.skipC += 1;
p3c_test1:
    if (f.skipC == f.endp) goto p3c_got1;
    if ((u8)sub_08020D34(o, &f.skipC, o + 4) != 0) goto p3c_inc1;
p3c_got1:
    p = f.skipC;
    goto p3c_test2;
p3c_inc2:
    f.skipC += 1;
p3c_test2:
    if (f.skipC == f.endp) goto p3c_got2;
    if ((u8)sub_08020D34(o, &f.skipC, o + 4) == 0) goto p3c_inc2;
p3c_got2:
    p2 = f.skipC;
    if (p != p2) {
        u8 *d = PT(o, 0x1C);
        sub_08000284(d + S16(PT(d, 0x2C), 0x10), p, p2, o + 4, f.zero);
    }
p3c_final:
    *(s32 *)(o + 8) = *(s32 *)(o + 0x10) + *(s32 *)(o + 0x18);
    t = f.endp + 1;
    goto checkouter;

p3zero:
    f.skipZ = t;
    if (t == f.endp) goto p3z_final;
    goto p3z_test1;
p3z_inc1:
    f.skipZ += 1;
p3z_test1:
    if (f.skipZ == f.endp) goto p3z_got1;
    if ((u8)sub_08020D34(o, &f.skipZ, o + 4) != 0) goto p3z_inc1;
p3z_got1:
    p = f.skipZ;
    goto p3z_test2;
p3z_inc2:
    f.skipZ += 1;
p3z_test2:
    if (f.skipZ == f.endp) goto p3z_got2;
    if ((u8)sub_08020D34(o, &f.skipZ, o + 4) == 0) goto p3z_inc2;
p3z_got2:
    p2 = f.skipZ;
    if (p != p2) {
        u8 *d = PT(o, 0x1C);
        sub_08000284(d + S16(PT(d, 0x2C), 0x10), p, p2, o + 4, f.zero);
    }
p3z_final:
    t = f.endp;
checkouter:
    if (U8(t, 0) == 0) return t;
    if (PT(o, 0x1C)[2] + *(s32 *)(o + 8) < *(s32 *)(o + 0x10) + *(s32 *)(o + 0x18)) goto outer;
    return t;
}
