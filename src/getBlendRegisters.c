s32 getBlendRegisters(void) { return 0x02007100; }

typedef struct { u32 a; u16 b; } Reg54;
extern u8 gBlendRegisters[];
void applyBlendRegisters(void) {
    volatile Reg54 *r = (volatile Reg54 *)0x04000050;
    u8 *s = gBlendRegisters;
    r->a = *(u32 *)s;
    r->b = s[4] & 0x1F;
}

s32 modulo(s32, s32);
void sub_08018F98(void);
s32 sub_08019224(void);
void sub_08022BBC(s32, s32);
s32 sub_08022BC0(void);
void sub_08031C4C(void);
void sub_08031C74(void);
void decompressData(s32, s32);
void SoftResetExram(s32);
void sub_0803144C(void) {
    s32 r5 = sub_08022BC0();
    s32 r4 = sub_08019224();
    sub_08031C74();
    sub_08019224();
    sub_08022BBC(r4, modulo(r5 + 1, 0x18));
    sub_08018F98();
    sub_08031C4C();
    if (r5 == 0x17 || (0x300 & ~*(u16 *)0x04000130) == 0x300) {
        decompressData(0x02000000, (s32)0x08979BC8);
        SoftResetExram(0xFE);
    }
}

void sub_08031350(void);
void sub_08031314(s32);
void sub_080313A0(s32 a) { sub_08031350(); sub_08031314(a); }
