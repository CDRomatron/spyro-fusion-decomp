extern u8 D_0805E368[];
void sub_0800DBAC(void *);
void sub_0802B0DC(void *, s32, s32);
void sub_0800032C(void *, s32);
void *sub_08029C8C(void);
void sub_08029B0C(void *, void *, s32);

static inline u8 MaskClear(s32 m, u8 v) { return (-m) & v; }

void sub_080214E4(u8 *o) {
    s32 t;
    t = *(s32 *)(*(void **)(o + 0x1DC) + 4);
    if (t == 0) {
        sub_0800DBAC(o);
    } else {
        u8 v;
        sub_0802B0DC(*(void **)(o + 0x1C0), t, 0);
        v = o[0x15C];
        o[0x15C] = MaskClear(3, v);
        sub_0800032C(*(void **)(o + 0x1BC), (s32)D_0805E368);
        sub_0800032C((u8 *)*(void **)(o + 0x1BC) + 0x18, (s32)D_0805E368);
    }
    if (*(s32 *)(o + 0x1E0) != 0) {
        sub_08029B0C(sub_08029C8C(), *(void **)(o + 0x1E0), 0x100);
        *(s32 *)(o + 0x1E0) = 0;
    }
}
