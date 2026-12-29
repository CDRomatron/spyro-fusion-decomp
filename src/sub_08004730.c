typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_02001AC8[];
extern void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
void *sub_08004D40(void *o, s32 a1, s32 a2, u8 a3, Byte1 a4) {
    initSpriteLevelObject(o, a1, a2, a3, a4);
    *(u8 **)o = D_02001AC8;
    *(s32 *)((u8 *)o + 0x1DC) = 0;
    return o;
}

extern void sub_08028E1C(void);
extern s32 sub_08036540(void);
extern s32 getSoundPlayer(void);
extern s32 D_080D94A0;
extern void sub_08029904(s32, s32);
extern void sub_0800021C(s32);
extern s32 D_02007200;
extern void sub_0801B668(void *);
extern void *D_02001760;
void *sub_0800477C(void *o) {
    sub_08028E1C();
    *(void **)o = D_02001760;
    *(s32 *)((u8 *)o + 0x40) = -1;
    if ((sub_08036540() << 24) != 0) {
        sub_08029904(getSoundPlayer(), D_080D94A0);
        sub_0800021C(0);
    } else {
        sub_0800021C(D_02007200);
    }
    sub_0801B668(o);
    return o;
}

extern void sub_0801B634(void *);
extern void sub_08028DE0(void *, s32);
void sub_0800475C(s32 *o, s32 v) {
    *o = 0x02001760;
    sub_0801B634(o);
    sub_08028DE0(o, v);
}

extern void sub_080289B4(void);
extern void sub_0800468C(void *);
void sub_08004730(void *o) {
    u8 v;
    sub_080289B4();
    v = sub_08036540();
    if (v == 0) {
        *(s32 *)((u8 *)o + 0x40) = v;
        sub_0800468C(o);
        sub_0800021C(D_02007200);
    }
}
