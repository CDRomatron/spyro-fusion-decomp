struct List998 { u8 pad[4]; void **items; u8 pad2[4]; s32 count; };
struct Obj998 { u8 pad[0x34]; struct List998 a; u8 pad2[0x20]; struct List998 b; u8 pad3[0x90]; };
extern u32 sub_08F903FC(u32);
extern u32 sub_08F903AC(u32);
extern u32 sub_08F9755C(u32, void *, u32);
extern u32 sub_08F95DA0(void);
extern void sub_08F95FFC(u32, u32, u32);
extern void sub_08F90B80(u32);
extern void sub_08F96D1C(u32, void *);
extern u32 sub_08F954E8(u32, u32);
extern void sub_08F954DC(u32, u32, u32);

void sub_08F8F998(struct Obj998 *o) {
    register s32 i = 0;
    if (i < *(s32 *)((u8 *)o + 0x40)) {
        do {
            struct List998 *a = (struct List998 *)((u8 *)o + 0x34);
            u32 h = (u32)a->items[i];
            u32 e = sub_08F903FC(h);
            if (e != 0 && (u8)sub_08F9755C(e + 4, (u8 *)o + sub_08F903AC(h) * 8 + 0x100, 0x3200)) {
                sub_08F95FFC(sub_08F95DA0(), 0x0200F4C0, 0x100);
                sub_08F90B80(h);
                {
                    s32 j = 0;
                    struct List998 *b = &o->b;
                    if (j < (s32)b->count) {
                        u8 *ent = (u8 *)o + 0x100;
                        do {
                            if (e == (u32)b->items[j])
                                sub_08F96D1C(e, ent);
                            ent += 8;
                            j++;
                        } while (j < (s32)b->count);
                    }
                }
                {
                    u32 v1 = sub_08F903AC(h);
                    u32 v2 = sub_08F903AC(h);
                    sub_08F954DC(0x03002158, v1, sub_08F954E8(0x03002158, v2) + 1);
                }
            }
            i++;
        } while (i < *(s32 *)((u8 *)o + 0x40));
    }
}
