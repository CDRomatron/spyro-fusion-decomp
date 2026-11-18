void sub_08F76140(void *);
extern u8 D_03000EAC[];
void sub_08F7422C(u8 *o, s32 f) {
    *(void **)(o + 0x2C) = D_03000EAC;
    if (f & 1)
        sub_08F76140(o);
}

s32 sub_08F74200(u8 *a) { return *(s32 *)(a + 0x24); }

void sub_08F741FC(u8 *a, s32 v) { *(s32 *)(a + 0x18) = v; }

u8 sub_08F741F4(u8 *a) { return a[0x28]; }
