extern u8 D_082D1CC4[];
void sub_0801D400(void *, s32, s32);
void sub_0801D9AC(void *, s32);
void sub_08014F20(void);
s32 sub_08014E0C(void);
void sub_0802B0DC(s32, s32, s32);
void sub_0801D438(void *, s32);
void sub_0801F9AC(u8 *o) {
    sub_0801D400(o, 1, 0);
    *(s32 *)(o + 0x1E4) = 9;
    if (o[0x279] != 0 && (sub_08014F20(), sub_08014E0C() == 2)) {
        sub_0802B0DC(*(s32 *)(o + 0x1C0), (s32)&D_082D1CC4, 0);
    } else {
        sub_0801D438(o, 0xA);
    }
    sub_0801D9AC(o, 0xA);
}

void sub_0801B5F8(void *);
s32 sub_08014A88(void);
s32 sub_08014BC0(void);
u8 sub_08007348(s32, s32);
void sub_08007324(s32, s32);
void sub_0801F960(void) {
    s32 a;
    u32 f;
    s32 args[3];
    sub_08014F20();
    a = sub_08014A88();
    sub_08014F20();
    f = ((u32)((0 - (u8)sub_08007348(sub_08014BC0(), a)) | (u8)0)) >> 31;
    if (f == 0) {
        sub_08014F20();
        sub_08007324(sub_08014BC0(), a);
        args[0] = f;
        args[1] = 0x16;
        args[2] = a;
        sub_0801B5F8(args);
    }
}

typedef struct { u8 pad[0x1C0]; s32 h; } Inner;
typedef struct { u8 pad[0x25C]; Inner *c; } Outer;
extern u8 D_0829E5E0[];
void sub_0801D5FC(void *);
void sub_0801E1EC(Outer *o) {
    if (o->c) sub_0802B0DC(o->c->h, (s32)&D_0829E5E0, 0);
    sub_0801D5FC(o);
}

extern u8 D_0805DB5C[];
extern u8 D_0805DC1C[];
s32 sub_08014908(void);
s32 sub_08036540(void);
void sub_0801D8A4(u8 *o) {
    if (*(u8 *)(*(u8 **)(o + 0x1C0)) != 0) {
        sub_08014F20();
        if (((u8)sub_08014908() != 0) || ((u8)sub_08036540() != 0)) {
            sub_0801B5F8((void *)&D_0805DB5C);
        } else {
            sub_0801B5F8((void *)&D_0805DC1C);
        }
    }
}
