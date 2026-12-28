typedef struct { u8 a:1, b:1, c:1, d:5; } Flags;
extern u8 D_0805E368[];
void sub_0800DBAC(void *);
void sub_0802B0DC(void *, s32, s32);
void sub_0800032C(void *, s32);
void *sub_08029C8C(void);
void sub_08029B0C(void *, void *, s32);

void sub_080214E4(u8 *o) {
    s32 t;
    t = *(s32 *)(*(u8 **)(o + 0x1DC) + 4);
    if (t == 0) {
        sub_0800DBAC(o);
    } else {
        sub_0802B0DC(*(void **)(o + 0x1C0), t, 0);
        ((Flags *)(o + 0x15C))->b = 0;
        sub_0800032C(*(void **)(o + 0x1BC), (s32)D_0805E368);
        sub_0800032C((u8 *)*(void **)(o + 0x1BC) + 0x18, (s32)D_0805E368);
    }
    if (*(s32 *)(o + 0x1E0) != 0) {
        sub_08029B0C(sub_08029C8C(), *(void **)(o + 0x1E0), 0x100);
        *(s32 *)(o + 0x1E0) = 0;
    }
}
