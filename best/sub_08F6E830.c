extern u8 *D_08F71C64(void **);
extern void D_08F6D45C(void *, s32, s32);
typedef struct { u8 pad[8]; s16 off; u8 pad2[2]; s32 val; } Hdr76;
s32 sub_08F6E76C(void **a) {
    if (*D_08F71C64(a) & 1) {
        if (a != NULL) {
            Hdr76 *o = (Hdr76 *)*a;
            D_08F6D45C((u8 *)a + o->off, 3, o->val);
        }
        return 1;
    }
    return 0;
}

extern s32 D_08F6EB3C(s32);
extern s32 D_08F72C44(s32);
extern s32 D_08F74D00(s32);
typedef struct { s32 unk0; s32 *list4; u8 pad[4]; s32 unkC; } Sub30;
s32 sub_08F6E830(u8 *a) {
    s32 i = 0;
    if (*(s32 *)(a + 0x3C) > 0) {
        Sub30 *sub = (Sub30 *)(a + 0x30);
        for (;;) {
            s32 e = sub->list4[i];
            if (D_08F74D00(e) == 1) {
                s32 v = D_08F72C44(e);
                if (v == D_08F6EB3C(0x03002368)) return e;
            }
            i++;
            if (i >= sub->unkC) break;
        }
    }
    return 0;
}
