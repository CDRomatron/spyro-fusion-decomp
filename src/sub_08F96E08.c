extern void D_08F9AD24(void *);
void sub_08F96B98(u8 *o) { D_08F9AD24(o + 4); }

typedef struct { s32 v[4]; } Vec4i;
void sub_08F96BC0(u8 *o, Vec4i *v) { *(Vec4i *)(o + (0x8A << 1)) = *v; }

struct Unk2238 {
    u8 b0_0:2;
    u8 b0_2:2;
    u8 b0_4:2;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1_0:5;
    u8 b1_5:1;
    u8 b1_6:2;
    u8 b2, b3;
};
extern struct Unk2238 D_03002238[];
void sub_08F96E08(s32 i, s32 v) { D_03002238[i].b0_2 = v; }
void sub_08F96E28(s32 i) { D_03002238[i].b0_7 = 0; }
