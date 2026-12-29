extern s32 D_02000ED0;
s32 reserveGaxChannel(s32, s32, s32, s32);
void sub_08038B80(s32, u32);

struct O29B0C { s32 kind; u8 pad[0x18]; s32 a1C; u8 pad2[0x30]; s32 slots[1]; };
struct P29B0C { s32 a0; s32 a4; s32 a8; };

void playSound(struct O29B0C *o, struct P29B0C *p, s32 arg2) {
    s32 c;
    s32 v;
    s32 r;
    c = (o->kind == 1);
    if (c) {
        v = p->a0;
        if (v != 0) {
            s32 *g = &D_02000ED0;
            r = reserveGaxChannel(v, *g, p->a4, -1);
            if (r == -1) {
                *g ^= 1;
                r = reserveGaxChannel(v, *g, p->a4, -1);
                if (r == -1) return;
            }
            o->slots[*g] = v;
            sub_08038B80(r, (u32)(arg2 * (p->a8 * o->a1C)) >> 16);
            *g ^= 1;
        }
    }
}
