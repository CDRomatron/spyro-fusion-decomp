/* identical to sub_08F74D80 (matched), with its names changed by decompdecomp */
struct W24F0 { u16 a, b; };
struct B24F0 {
    u8 b0_0:2; u8 b0_2:2; u8 b0_4:2; u8 b0_6:1; u8 b0_7:1;
    u8 b1_0:5; u8 b1_5:1; u8 b1_6:2;
    u8 b2, b3;
};
union U24F0 { struct W24F0 w; struct B24F0 b; };
extern union U24F0 D_030024F0[];

void sub_08F74D48(s32 i) { ((vu16 *)0x04000008)[i] = D_030024F0[i].w.a; }

extern u32 D_03002248[];
void sub_08F96DB8(s32 i) { ((vu32 *)0x04000010)[i] = D_03002248[i]; }

void sub_08F74DB4(s32 i, s32 v) { D_030024F0[i].b.b0_0 = v; }
void sub_08F74DD0(s32 i, s32 v) { D_030024F0[i].b.b0_2 = v; }
