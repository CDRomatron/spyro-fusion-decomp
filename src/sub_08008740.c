typedef struct { s32 a, b, c; } E12;
extern E12 D_0805F898[];
E12 *sub_08007664(s32);
struct O8740 { u8 pad[0x38]; u8 x38; u8 pad2[0xB]; s32 x44; u8 pad3[0x14]; s32 *x5C; u8 pad4[0x14]; s32 x74[3][3]; u8 pad5[0x50]; s32 xE8, xEC, xF0, xF4; };
s32 sub_08008740(struct O8740 *o) {
    s32 v;
    if (o->x38)
        v = o->x5C[o->x44];
    else
        v = o->x74[o->xE8 - o->xF0][o->xEC - o->xF4];
    return sub_08007664(v) - D_0805F898;
}
