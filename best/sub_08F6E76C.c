extern void sub_08F6D420(s32, void *, s32);
extern u8 D_030011C4[];
void sub_08F6BFC0(void) {
    sub_08F6D420(0xE0 << 19, D_030011C4, 0x80 << 3);
}

extern u32 D_03000630;
typedef struct { s32 x; u16 y; } Item6C;
void sub_08F6C05C(s32 a, s32 b) {
    u32 i = D_03000630;
    if (i <= 0x7F) {
        Item6C *p = &((Item6C *)D_030011C4)[i];
        D_03000630 = i + 1;
        p->x = a;
        p->y = b;
    }
}

extern u8 *sub_08F71C64(void **);
extern void sub_08F6D45C(void *, s32, s32);
typedef struct { u8 pad[8]; s16 off; u8 pad2[2]; s32 val; } Hdr76;
s32 sub_08F6E76C(void **a) {
    if (*sub_08F71C64(a) & 1) {
        if (a != NULL) {
            Hdr76 *o = (Hdr76 *)*a;
            sub_08F6D45C((u8 *)a + o->off, 3, o->val);
        }
        return 1;
    }
    return 0;
}

extern s32 sub_08F6EB3C(void *);
extern s32 sub_08F72C44(s32);
extern s32 sub_08F74D00(s32);
extern u32 D_03002368;
typedef struct { s32 unk0; s32 *list4; u8 pad[4]; s32 unkC; } Sub30;
s32 sub_08F6E830(u8 *a) {
    s32 i = 0;
    if (*(s32 *)(a + 0x3C) > 0) {
        Sub30 *sub = (Sub30 *)(a + 0x30);
        for (;;) {
            s32 *e = sub->list4[i];
            if (sub_08F74D00(e) == 1) {
                s32 v = sub_08F72C44(e);
                if (v == sub_08F6EB3C(&D_03002368)) return (s32)e;
            }
            i++;
            if (i >= sub->unkC) break;
        }
    }
    return 0;
}
