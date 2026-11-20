typedef struct { s32 v[4]; } Vec4i;
extern u8 D_02005990[];
extern Vec4i D_020070A8;
extern u8 D_08262E00[];
extern u8 D_0805F21C[];
extern u8 D_0200716C[];
void sub_080212D0(void *);
void sub_080212B8(void *, void *);
void sub_080212B0(void *, s32);
s32 sub_08036DBC(s32);
s32 sub_080162D8(s32, s32);
void sub_0802B460(void *, s32, s32);
void sub_0801B668(void *);

void *sub_0802D51C(u8 *o) {
    *(void **)o = D_02005990;
    *(s32 *)(o + 4) = 0;
    *(s32 *)(o + 8) = 0;
    *(Vec4i *)(o + 0xC) = D_020070A8;
    sub_080212D0(o + 0x1C);
    *(u8 *)(o + 0x44) = 0;
    sub_0802B460(o + 0x48, sub_080162D8(sub_08036DBC(0x3C), (s32)D_08262E00), (s32)D_0805F21C);
    sub_080212B8(o + 0x1C, o + 0xC);
    sub_080212B0(o + 0x1C, (s32)D_0200716C);
    sub_0801B668(o);
    return o;
}
