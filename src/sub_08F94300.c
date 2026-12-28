typedef struct { s32 x, y; } Vec;
typedef struct { u8 pad[0x2C]; s32 type[8]; } Grp;
typedef struct { u32 a, b; } G65C;
typedef struct { u8 pad[0x100]; Vec e[4]; } Obj;

void sub_08F94704(void *, s32, s32, s32);
u16 sub_08F8DED8(void *, u32);
void sub_08F93B38(void *, s32, s32, s32);
s32 sub_08F954C8(Grp *);
void sub_08F954DC(Grp *, s32, s32);
s32 sub_08F98180(s32);
s32 sub_08F96BE0(s32, Vec *, u8 *, u8 *, u8 *);
void sub_08F935E0(u8 *, s32);
void sub_08F944D4(u8 *, s32, s32, s32);
void sub_08F90C04(s32, s32, s32);
#define sub_08F90C04(a, b, c) do { sub_08F90C04(a, b, c); } while (0)
extern u8 D_02010AE8[];
extern G65C D_0300065C;
extern Vec D_0200E908[];
extern Grp D_03002158;
extern u8 D_030024B0[];

u8 *sub_08F94300(u8 *o, s32 a1, s32 a2) {
    u32 *pt;
    u8 *r;
    s32 n, i, j;
    s32 off;

    sub_08F94704(o, a1, a2, 1);
    *(u32 *)o = 0x03000BEC;
    pt = (u32 *)(o + 0x120);
    r = o + 0x18;
    *pt = (u16)sub_08F8DED8(r, 0x708);
    {
        s32 base = D_0300065C.b;
        void *dst = D_030024B0;
        sub_08F93B38(dst, base + (4 - a2) * 32, 0, 1);
    }

    n = 0;
    goto test1;
    do {
        sub_08F954DC(&D_03002158, n, 0);
        ((Obj *)o)->e[n].x = D_0200E908[n].x;
        ((Obj *)o)->e[n].y = D_0200E908[n].y;
        n++;
test1:;
    } while (n < sub_08F954C8(&D_03002158));

    j = 7;
    do { } while (0);
    if (j >= 0)
loop2:
    do {
        Vec v = {0, 0};
        u8 *p = o + 0x1C;
        s32 t1, t2, k;
        t1 = *(s32 *)(o + 0x1C);
        v.x = t1 + (u16)sub_08F8DED8(r, *(s32 *)(p + 8));
        t2 = *(s32 *)(p + 4);
        v.y = t2 + (u16)sub_08F8DED8(r, *(s32 *)(p + 0xC));
        k = sub_08F96BE0(sub_08F98180(100), &v, p, r, D_02010AE8);
        sub_08F935E0(o + 0x64, k);
        j--;
        if (j >= 0) goto loop2;
    } while (0);

    n = 0;
    i = 0;
    goto test3;
    do {
        off = i * 4;
        switch (D_03002158.type[i]) {
        case 1:
            break;
        case 2:
            sub_08F944D4(o, i, n++, 0x20);
            break;
        case 3:
            sub_08F944D4(o, i, n++, 0x20);
            sub_08F90C04(*(s32 *)(off + *(s32 *)(o + 0x38)), 1, -1);
            break;
        case 4:
            sub_08F944D4(o, i, n++, 0x20);
            sub_08F944D4(o, i, n++, -0x20);
            break;
        case 5:
            sub_08F944D4(o, i, n++, 0x20);
            sub_08F944D4(o, i, n++, -0x20);
            sub_08F90C04(*(s32 *)(off + *(s32 *)(o + 0x38)), 1, -1);
            break;
        }
        i++;
test3:;
    } while (i < sub_08F954C8(&D_03002158));
    return o;
}
