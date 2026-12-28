typedef struct { s32 f0; s32 *bits; } BitSet;
typedef struct {
    u8 pad0[0x1C];
    BitSet f1C;
    BitSet *f24[2];
    u8 pad2C[0x38 - 0x2C];
    s32 f38;
    s32 f3C;
    s32 f40;
} Obj;

void sub_08001F4C(void *, s32);
void sub_08001F64(void *, s32);
u8 sub_08001F7C(void *, s32);
u8 sub_08018194(s32, s32 *);
void sub_080181E0(s32);
s32 sub_08018294(void);

void sub_0802E8E4(Obj *o) {
    s32 msg;
    s32 i;
    s32 k;

    for (i = 0; i < 2; i++) {
        while (sub_08018194(i, &msg)) {
            s32 m = msg;
            switch (m & ~0x3FF) {
            case 0x400:
                if (i != sub_08018294())
                    o->f38 = msg & 0x3FF;
                break;
            case 0x800:
                sub_08001F64(o->f24[i], m & 0x3FF);
                break;
            case 0xC00:
                sub_08001F4C(o->f24[i], m & 0x3FF);
                break;
            case 0x1000:
                if (i != sub_08018294())
                    o->f40 = msg & 0x3FF;
                else
                    o->f3C = msg & 0x3FF;
                break;
            }
        }
    }
    for (k = 0; k < 200; k += 2) {
        s32 j;
        if (sub_08001F7C(o->f24[sub_08018294()], k) != sub_08001F7C(&o->f1C, k)) {
            if (sub_08001F7C(&o->f1C, k))
                sub_080181E0(k | 0x800);
            else
                sub_080181E0(k | 0xC00);
        }
        j = k + 1;
        if (sub_08001F7C(o->f24[sub_08018294()], j) != sub_08001F7C(&o->f1C, j)) {
            if (sub_08001F7C(&o->f1C, j))
                sub_080181E0(j | 0x800);
            else
                sub_080181E0(j | 0xC00);
        }
    }
}
