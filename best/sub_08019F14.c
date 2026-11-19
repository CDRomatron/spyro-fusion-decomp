typedef struct { s32 a, b; } Pair;
typedef struct { u8 pad[0x48]; u8 *ptrs[4]; u8 *last; } Arg;
extern u8 D_02000EB8[];
extern u8 D_020050B8[];
extern u8 D_02006F7C[];
extern u8 D_0200716C[];
s32 sub_0800C34C(u32, u8 *);
void sub_0800C0CC(u32, u8 *, Pair *, s32);
void sub_08016154(void *, Pair *, u32, u32, s32);
void sub_080162D8(void *, s32);
void sub_0801B470(u8 *);

void sub_08019F14(Arg *arg0) {
    u32 base = (u32)&D_02006F7C;
    s32 var8 = 0x28;
    s32 i, off, v, sp0, sp34;
    u8 *obj;
    Pair p40, p48, p50;
    u8 buf[0x3C];
    i = 0;
    loop:
    off = i * 4;
    obj = arg0->ptrs[i];
    if (obj) {
        v = 0xF0 - sub_0800C34C((u32)&D_0200716C, obj);
        p40.a = (s32)((u32)v + ((u32)v >> 0x1F)) >> 1;
        p40.b = var8;
        p48 = p40;
        p48.a -= 0x14;
        sub_080162D8(buf, *(s32 *)(D_02000EB8 + off));
        sp0 = 0;
        sub_08016154(buf, &p48, base, base, sp0);
        sub_0800C0CC((u32)&D_0200716C, obj, &p40, 0);
        sp34 = (s32)&D_020050B8;
    }
    var8 += 0x12;
    i++;
    if (i <= 3) goto loop;
    obj = arg0->last;
    if (obj) {
        v = 0xF0 - sub_0800C34C((u32)&D_0200716C, obj);
        p50.a = (s32)((u32)v + ((u32)v >> 0x1F)) >> 1;
        p50.b = 0x78;
        sub_0800C0CC((u32)&D_0200716C, obj, &p50, 0);
    }
    sub_0801B470((u8 *)arg0);
}
