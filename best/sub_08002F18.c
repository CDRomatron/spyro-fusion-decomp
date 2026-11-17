
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct {
    u8 pad0[0x178];
    s32 f178, f17C;
    u8 pad180[0xFC];
    s32 f27C;
    void *f280;
    u8 pad284[0x24];
    s32 f2A8;
} Obj;
extern s32 sub_080099B4(s32);
extern s32 sub_08036DBC(s32);
extern s32 sub_08021300(s32, void *, s32, s32, Byte1, Byte1, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern void sub_08012028(s32, s32);
extern u32 D_080DD298, D_080DD2C4, D_080DD2F0, D_080E8C00;

void sub_08002F18(u8 *o, s32 sel) {
    Obj *ob = (Obj *)o;
    volatile s32 a, b;
    s32 r6;
    if (ob->f2A8 == 4) {
        s32 v0 = ob->f178, v1 = ob->f17C;
        void *p280 = ob->f280;
        s32 idx = ob->f27C;
        void **arr = *(void ***)((u8 *)p280 + 0x10);
        void *e = arr[idx];
        a = v0 - (*(s32 *)e << 8);
        b = v1 - (*(s32 *)((u8 *)e + 4) << 8);
        r6 = 0;
        if ((sub_080099B4(*(s32 *)(o + 0x1DC)) << 24) == 0) {
            switch (sel) {
            case 0:
                r6 = sub_08021300(sub_08036DBC(0x1E4), &D_080DD298, a, b, (Byte1){1}, (Byte1){0}, 0);
                sub_08029B0C(sub_08029C8C(), &D_080E8C00, 0x100);
                break;
            case 1:
                r6 = sub_08021300(sub_08036DBC(0x1E4), &D_080DD2F0, a, b, (Byte1){sel}, (Byte1){0}, 0);
                sub_08029B0C(sub_08029C8C(), &D_080E8C00, 0x100);
                break;
            case 2:
                r6 = sub_08021300(sub_08036DBC(0x1E4), &D_080DD2C4, a, b, (Byte1){1}, (Byte1){0}, 0);
                sub_08029B0C(sub_08029C8C(), &D_080E8C00, 0x100);
                break;
            }
        }
        if (r6 != 0) sub_08012028(r6, 2);
        ob->f2A8 = 0;
    }
}
