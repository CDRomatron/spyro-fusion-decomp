typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u32 D_02005A38;
extern void sub_0802F9DC(void *, void *, void *, u8, Byte1);
extern s32 sub_08036DBC(s32);
extern s32 sub_08019D04(void);
extern void sub_0800DBA0(void *, s32);
extern void sub_0802D8D8(void *, s32);

void *sub_0802DAC4(void *o, void *a1, void *a2, u8 a3, Byte1 a4) {
    sub_0802F9DC(o, a1, a2, a3, a4);
    *(u32 *)o = (u32)&D_02005A38;
    *(s32 *)((u8 *)o + 0x1DC) = 1;
    *(s32 *)((u8 *)o + 0x1E0) = 0;
    sub_08036DBC(0x30);
    sub_0800DBA0(o, sub_08019D04());
    sub_0802D8D8(o, *(s32 *)((u8 *)o + 0x1DC));
    return o;
}

extern u32 D_02005B00;

void *sub_0802DCC8(void *o, void *a1, void *a2, u8 a3, Byte1 a4) {
    sub_0802F9DC(o, a1, a2, a3, a4);
    *(u32 *)o = (u32)&D_02005B00;
    *(s32 *)((u8 *)o + 0x1DC) = 0;
    sub_08036DBC(0x30);
    sub_0800DBA0(o, sub_08019D04());
    return o;
}

extern void sub_0801B4DC(void *, s32);
extern s32 sub_08000854(s32, u32, void *);
extern void sub_0801B4B8(void *, s32, s32);
extern u8 D_080D855C[];

void sub_0802EBBC(u8 *o) {
    s32 v = *(s32 *)(o + 0x30);
    if (v != 0) {
        sub_0801B4DC(o, v);
        *(s32 *)(o + 0x30) = 0;
    }
    *(s32 *)(o + 0x30) = sub_08000854(sub_08036DBC(0x84), (u32)&D_080D855C, o + 0x24);
    sub_0801B4B8(o, *(s32 *)(o + 0x30), 1);
}

extern void sub_0801B4B8(void *, s32, s32);
extern s32 sub_08007794(s32, u32, s32, void *);
extern u8 D_080D850C[];

void sub_0802EBF0(u8 *o) {
    s32 v = *(s32 *)(o + 0x30);
    if (v != 0) {
        sub_0801B4DC(o, v);
        *(s32 *)(o + 0x30) = 0;
    }
    *(s32 *)(o + 0x30) = sub_08007794(sub_08036DBC(0x108), (u32)&D_080D850C, *(s32 *)(o + 0x2C), o + 0x1C);
    sub_0801B4B8(o, *(s32 *)(o + 0x30), 1);
}
