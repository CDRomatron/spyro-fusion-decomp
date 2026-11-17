typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2s;
s32 sub_08000222(void);
void *sub_08036DBC(s32 size);
void *sub_08021300(void *p, void *d, Vec2s pos, Byte1 a, Byte1 b, s32 c);
void sub_08012028(void *, s32);
extern u8 D_080DD348[];
extern u8 D_080DD31C[];
void sub_080035D8(u8 *o) {
    Vec2s pos = *(Vec2s *)(o + 0x178);
    s32 zero = 0;
    void *p;
    void *d;
    void *r;
    if (sub_08000222() & 0x100) {
        p = sub_08036DBC(0x1E4);
        d = D_080DD348;
    } else {
        p = sub_08036DBC(0x1E4);
        d = D_080DD31C;
    }
    r = sub_08021300(p, d, pos, (Byte1){zero}, (Byte1){zero}, zero);
    if (r != NULL)
        sub_08012028(r, 2);
}
