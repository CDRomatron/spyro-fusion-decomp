typedef struct { s32 a, b; } Pair;
typedef struct { s32 pad0[3]; s32 f0C; s32 f10; s32 f14; s32 f18[4]; s32 f28; } G220;
typedef struct { u8 s0; u8 pad[3]; s32 *s4; s32 s8; s32 sC; s32 s10; s32 s14; s32 *s18; s32 s1C; u8 *s20; } Loc;
extern u8 D_02006088;
extern u8 D_020070C8;
extern G220 D_02008220;
extern s32 D_0805F2B4[];
extern s32 D_0805F314[];
extern u8 D_0805F898[];
void sub_080192B8(void);
s32 sub_08036DBC(s32);
s32 sub_080162D8(s32, s32);
s32 sub_0802B460(s32, s32, Pair *);
void sub_0801B4B8(void *, s32, s32);
s32 sub_0800772C(s32, s32, s32, s32, u8, s32 *);
void *sub_08014F20(void);
void *sub_08014BC0(void *);
s32 sub_08007348(s32, s32);
void sub_08007324(s32, s32);
void sub_08001F64(s32, s32);
void sub_08007264(s32, s32);
void *sub_08030664(void *arg0) {
    Loc l;
    s32 i, r7, val;
    sub_080192B8();
    *(void **)arg0 = &D_02006088;
    *(s32 *)((u8 *)arg0 + 0x58) = 0;
    l.s20 = (u8 *)arg0 + 0x38;
    *(s32 *)((u8 *)arg0 + 0x44) = 0;
    *(s32 *)((u8 *)arg0 + 0x40) = 0;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    *(s32 *)l.s20 = 0;
    i = 0;
    if (i < D_02008220.f10) {
      s32 *p48 = (s32 *)((u8 *)arg0 + 0x48);
      l.s18 = &l.s8;
      do {
        if (D_02008220.f14 == i) {
            p48[i] = 0;
            r7 = i*4;
        } else if (i > D_02008220.f14) {
            p48[i] = i;
            r7 = i*4;
        } else {
            p48[i] = i+1;
            r7 = i*4;
            l.s1C = i+1;
            goto common;
        }
        l.s1C = i+1;
common:
        val = *(s32 *)((u8 *)p48 + r7);
        l.s8 = 0x18;
        l.sC = val*37 + 0x1C;
        l.s10 = l.s8 + 0x1C;
        l.s14 = l.s18[1];
        {
            s32 a = sub_08036DBC(0x28);
            s32 b = sub_08036DBC(0x3C);
            s32 c = D_0805F2B4[*(s32 *)((u8 *)&D_02008220 + 0x28 + r7)];
            s32 d = sub_080162D8(b, c);
            sub_0801B4B8(arg0, sub_0802B460(a, d, &l.s8), 1);
        }
        {
            s32 a = sub_08036DBC(0x28);
            s32 b = sub_08036DBC(0x3C);
            s32 c = *(s32 *)((u8 *)D_0805F314 + r7);
            s32 d = sub_080162D8(b, c);
            sub_0801B4B8(arg0, sub_0802B460(a, d, &l.s10), 1);
        }
        if (*(s32 *)((u8 *)&D_02008220 + 0x18 + r7) >= 0) {
            s32 a = sub_08036DBC(0x3C);
            s32 v = *(s32 *)((u8 *)&D_02008220 + 0x18 + r7);
            s32 rv;
            l.s0 = 1;
            l.s4 = &l.s10;
            rv = sub_0800772C(a, (s32)(D_0805F898 + v*12), 1, 1, 1, &l.s10);
            *(s32 *)(l.s20 + r7) = rv;
            sub_0801B4B8(arg0, rv, 1);
        }
        if (D_02008220.f14 == D_02008220.f0C) {
            void *x = sub_08014BC0(sub_08014F20());
            if ((u32)sub_08007348((s32)x, *(s32 *)((u8 *)&D_02008220 + 0x18 + r7)) >> 24 == 0) {
                void *y = sub_08014BC0(sub_08014F20());
                sub_08007324((s32)y, *(s32 *)((u8 *)&D_02008220 + 0x18 + r7));
                sub_08001F64((s32)&D_020070C8, *(s32 *)((u8 *)&D_02008220 + 0x18 + r7));
            }
            if (D_02008220.f14 != D_02008220.f0C) goto later;
        }
        if (i == D_02008220.f0C) {
            void *x = sub_08014BC0(sub_08014F20());
            sub_08007264((s32)x, *(s32 *)((u8 *)&D_02008220 + 0x18 + r7));
        }
later:
        i = l.s1C;
      } while (i < D_02008220.f10);
    }
    return arg0;
}
