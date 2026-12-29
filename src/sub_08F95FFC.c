extern s32 D_030006F4;
s32 reserveMpGaxSfxChannel(s32, s32, s32, s32);
void sub_08F996F4(s32, u32);

struct O73D9C { s32 kind; u8 pad[0x18]; s32 a1C; u8 pad2[4]; s32 slots[1]; };
struct P73D9C { s32 a0; s32 a4; s32 a8; };

void sub_08F95FFC(struct O73D9C *o, struct P73D9C *p, s32 arg2) {
    s32 c, v, r;
    s32 *g;
    c = (o->kind == 1);
    if (c) {
        v = p->a0;
        if (v != 0) {
            g = &D_030006F4;
            r = reserveMpGaxSfxChannel(v, *g, p->a4, -1);
            if (r == -1) {
                *g ^= 1;
                r = reserveMpGaxSfxChannel(v, *g, p->a4, r);
                if (r == -1) return;
            }
            o->slots[*g] = v;
            sub_08F996F4(r, (u32)(arg2 * (p->a8 * o->a1C)) >> 16);
            *g ^= 1;
        }
    }
}
