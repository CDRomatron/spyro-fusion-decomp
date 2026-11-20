typedef struct {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    u8 pad24[4];
    s32 f28;
    u8 pad2C[8];
    struct { s32 first; u8 rest[0x44]; } arr[6];
    u8 pad1E4[4];
    s32 f1E8;
} S;
extern s32 D_080628C0;
void sub_080143B8(S *s)
{
    s32 r3;
    s32 r1;
    s32 lim;
    if (s->f20 != 0) {
        lim = D_080628C0 - 1;
        r3 = s->f14;
        if (r3 < lim) {
            s->f1C = 0;
            s->f20 = 0;
            r1 = r3 + 1;
            if (s->f28 == 0) {
                if (r1 != r3) {
                    s->f14 = r1;
                    s->f18 = 0;
                }
            } else {
                s->f1E8 = r1;
                s->f18 = 0;
                s->f1C = 0;
            }
            if (s->arr[s->f14].first == 0)
                s->arr[s->f14].first = 1;
        } else {
            s->f1C = 0;
            s->f20 = 1;
        }
    } else {
        s->f1C = 0;
        s->f20 = 1;
    }
}
