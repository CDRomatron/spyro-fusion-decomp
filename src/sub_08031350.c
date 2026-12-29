struct S7108 { u8 a:3; u8 b:5; };
extern struct S7108 D_02007108;
void setBgMode(u32 arg0) {
    D_02007108.a = arg0;
}

struct S7100 { u32 x; u8 y:5; };
extern struct S7100 gBlendRegisters;
void applyBlendRegisters(void) {
    *(vu32 *)0x04000050 = gBlendRegisters.x;
    *(vu16 *)0x04000054 = gBlendRegisters.y;
}

struct S70DC { u16 a; u16 b; };
extern struct S70DC D_020070DC[];
void sub_08031350(s32 i) {
    ((vu16 *)0x04000008)[i] = D_020070DC[i].a;
}

void MultiBootInit(u8 *arg0) {
    arg0[0x1E] = 0;
    arg0[0x18] = 0;
    arg0[0x1D] = 0;
    arg0[0x4A] = 0xF;
    arg0[0x48] = 0;
    *(u16 *)(arg0 + 0x16) = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x2003;
    *(vu16 *)0x0400012A = 0;
}
