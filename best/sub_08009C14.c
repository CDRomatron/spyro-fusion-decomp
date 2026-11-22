typedef struct { s32 a0, a4, a8, aC; } SOArr;
typedef struct { s32 d0, val; } SO178;
typedef struct { u8 b[0xC]; SOArr arr; s32 s1C, s20, s24, s28, s2C, s30; } SOState;
typedef struct { u8 pad[0x5C]; s32 f5C, f60, f64, f68; u8 f6C, f6D, f6E; } SOObj;
typedef struct { u8 pad0[0x10]; u8 f10; u8 pad1[0x14B]; u8 f15C; u8 pad2[0xB]; s32 f168; u8 pad3[0xC]; SO178 f178; } SOElem;
typedef struct { s32 p0, v4, p8, vC; } SO6988Obj;
typedef struct { s32 p0, p4, p8, aC; } *SOTab;
extern SO6988Obj D_02006988;
extern s32 D_0805F364;
void sub_0800A468(void *, void *);
void sub_0800E418(SOArr *, s32);
void sub_0800E39C(void *, SOArr *);
void *sub_0800E40C(SOArr *, s32);
SOTab sub_08011E44(s32);
s32 sub_0800025C(s32, s32);
void sub_08027C44(s32);
void sub_08027C34();
void sub_0800DBAC(void *);
void sub_08001810(void *, s32);
void sub_0800185C(void *, s32);
void sub_08001874(void *);
void sub_08001790(void *, s32, s32);
void sub_0800A060(void *);
void sub_0800A47C(void *, s32);
void sub_0800A5D0(void *);
void sub_0800A4A0(void *, s32);
void sub_080288C0(void *);
void sub_0801B38C(SOArr *, s32);

void sub_08009C14(SOObj *o) {
    SOState s;
    SOElem *e;
    u8 *ep;
    s32 i, k, n, d, t, kind;
    sub_0800A468(&s, o);
    s.s2C = 0;
    s.s30 = (s32)NULL;
    sub_0800E418(&s.arr, 0x80);
    sub_0800E39C(sub_08011E44(7), &s.arr);
    sub_0800E39C(sub_08011E44(2), &s.arr);
    sub_0800E39C(sub_08011E44(0), &s.arr);
    i = 0;
    n = s.arr.aC;
    if (s.s30 < n) {
        for (; i < n; i++) {
            e = (SOElem *)sub_0800E40C(&s.arr, i);
            kind = e->f168;
            if (kind == 0) {
                s.s30 = (s32)e;
                if ((s.b[8] & 1) || sub_0800025C(o->f5C, 0x1E) == 6) {
                    sub_08027C44(s.s30);
                    o->f6E = (u8)kind;
                }
                sub_08027C34(&s.s1C, s.s30);
                d = o->f60 ^ s.s1C;
                if ((d | -d) < 0) {
                    sub_08027C34(&s.s24, s.s30, s.s1C, s.s20);
                    o->f60 = s.s24;
                }
            }
            if (e->f168 == 2) {
                ep = (u8 *)e;
                if (e->f178.val > D_02006988.v4 + D_02006988.vC)
                    sub_0800DBAC(e);
                if (s.b[0] & 3)
                    sub_08001810(e, 1);
                else
                    sub_08001810(e, 0);
                if (o->f6E != 0) {
                    sub_0800185C(e, o->f60);
                    if ((s.b[8] & 1) || sub_0800025C(o->f5C, 0x1E) == 6) {
                        sub_08001874(ep);
                        if (s.b[0] & 0x20)
                            sub_08001790(ep, -0x2F8, -0x2F8);
                        else
                            sub_08001790(ep, (s.b[0] & 0x10) ? 0x2F8 : 0, -0x2F8);
                    }
                } else {
                    sub_08001874(ep);
                }
            }
            if (e->f168 == 7 && e->f10 != 0 && !(e->f15C & 1)) {
                t = s.s2C + 1;
                if ((e->f178.val >> 8) > 0x95) {
                    for (k = 0; k < n; k++) {
                        if (((SOElem *)sub_0800E40C(&s.arr, k))->f168 == 0)
                            sub_0800A4A0(o, (s32)sub_0800E40C(&s.arr, k));
                    }
                }
                s.s2C = t;
            }
        }
    }
    sub_0800A060(o);
    if (s.s2C == 0 && o->f6E == 0) {
        if (o->f68 == D_0805F364) {
            sub_0800A47C(o, s.s30);
        } else {
            o->f6D = 1;
            o->f68 = o->f68 + 1;
            sub_0800A5D0(o);
        }
    } else if ((sub_08011E44(2)->aC == 0 || o->f6C != 0) && o->f6E == 0 && o->f6D == 0) {
        sub_0800A4A0(o, s.s30);
    }
    o->f5C = o->f5C + 1;
    sub_080288C0(o);
    sub_0801B38C(&s.arr, 2);
}
