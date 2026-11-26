typedef struct { s32 x, y; } Pair;
typedef struct { u8 pad[0x30]; void *p30; u8 pad2[8]; } Buf;
typedef struct { u8 pad[0x48]; u8 *ptrs[4]; u8 *last; } Arg;
extern u8 *D_02000EB8[];
extern u8 D_020050B8[];
extern u8 D_02006F7C[];
extern u8 D_0200716C[];
s32 sub_0800C34C(u8 *, u8 *);
void sub_0800C0CC(u8 *, u8 *, Pair *, s32);
void sub_08016154(Buf *, Pair *, u8 *, u8 *, s32);
void sub_080162D8(Buf *, u8 *);
void sub_0801B470(Arg *);

void sub_08019F14(Arg *arg0) {
    s32 i;
    Buf buf;
    Pair p40, p48, p50;
    for (i = 0; i < 4; i++) {
        u8 *obj = arg0->ptrs[i];
        if (obj) {
            p40.x = (0xF0 - sub_0800C34C(D_0200716C, obj)) / 2;
            p40.y = i * 0x12 + 0x28;
            p48 = p40;
            p48.x -= 0x14;
            sub_080162D8(&buf, D_02000EB8[i]);
            sub_08016154(&buf, &p48, D_02006F7C, D_02006F7C, 0);
            sub_0800C0CC(D_0200716C, obj, &p40, 0);
            buf.p30 = D_020050B8;
        }
    }
    {
        u8 *obj = arg0->last;
        if (obj) {
            p50.x = (0xF0 - sub_0800C34C(D_0200716C, obj)) / 2;
            p50.y = 0x78;
            sub_0800C0CC(D_0200716C, obj, &p50, 0);
        }
    }
    sub_0801B470(arg0);
}
