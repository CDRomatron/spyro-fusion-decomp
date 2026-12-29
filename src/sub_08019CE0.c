typedef struct { s32 a0, a4, a8, aC, a10, a14; u8 pad[0x600]; s32 a618; } O6C;
void CpuSet(s32 *, s32, s32);
void sub_0802EE6C(O6C *o, s32 v) {
    s32 z;
    o->aC = v >> o->a4;
    o->a618 = 0;
    o->a10 = o->a8;
    z = 0;
    CpuSet(&z, o->a14 + o->a8 * 4, ((o->aC - o->a8) & 0x1FFFFF) | 0x05000000);
}

void sub_08019E10(void) {
    s32 *p = (s32 *)0x02006F28;
    s32 a = 0;
    s32 b = 0x70;
    s32 c = 0xF0;
    s32 d = 0x30;
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
}

extern u8 D_0805E0F8[];
void setInterpPosition(void *, void *);
void *sub_08019D04(void *o) {
    setInterpPosition(o, D_0805E0F8);
    setInterpPosition((u8 *)o + 0x18, D_0805E0F8);
    return o;
}

typedef struct { s32 a, b, c, val; s32 e, f; } Axis;
void sub_080002E4(Axis *);
void sub_08019CE0(Axis *ax, s32 *out) {
    s32 t;
    sub_080002E4(ax);
    t = ax->val;
    out[0] += t;
    ax++;
    sub_080002E4(ax);
    t = ax->val;
    out[1] += t;
}
