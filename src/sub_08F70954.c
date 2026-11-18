
void sub_08F74130(void *, s32);
typedef struct {
    u8 pad[0x35];
    u8 f0 : 2;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj;
void sub_08F70794(BfObj *o, s32 v) {
    sub_08F74130(o, v);
    o->f2 = v;
}

extern u8 D_03000AC4[];
void sub_08F748B4(void *o, s32 a, u8 b, s32 c, s32 d);
void **sub_08F707B4(void **o, s32 a, u8 b, s32 c, s32 d) {
    sub_08F748B4(o, a, b, c, d);
    *o = D_03000AC4;
    return o;
}

struct Sub14 { u8 b[0x14]; };
struct Obj18508 {
    u16 *buf;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    struct Sub14 sub;
    s16 unk28;
    u16 unk2A;
    s16 unk2C;
    u8 unk2E;
};
void sub_08F708AC(struct Sub14 *, s32);
void sub_08F70954(struct Obj18508 *o) {
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = 0;
    sub_08F708AC(&o->sub, 0);
    o->unk28 = 0;
    o->unk2A = 0xB1E4;
    o->unk2C = 0;
    o->unk2E = 0;
}

u16 sub_08F6B0D4(u16, void *, s32);
void sub_08F7097C(struct Obj18508 *o) {
    s32 i = o->unk4;
    u16 v = o->buf[i];
    o->unk4 = (i + 1) & (o->unk10 - 1);
    o->unkC = o->unkC - 1;
    o->unk28 = v;
    sub_08F708AC(&o->sub, v & 0x3FF);
    o->unk2A = sub_08F6B0D4(o->unk2A, &o->unk28, 2);
    o->unk2C = (o->unk28 & 0x7C00) >> 10;
    o->unk2E = 1;
}
