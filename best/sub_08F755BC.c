extern u8 D_020000C8[];
extern u8 D_0200E5A0[];
void sub_08F6B370(void);
void _call_via_r2_08F6D45C(s32, s32, void *);
void sub_08F7167C(s32, s32);
void sub_08F76138(s32);
s32 sub_08F6FA58(void);
void sub_08F71694(s32, s32, s32);
void sub_08F7180C(void *);

struct Obj { s32 active; s32 h; s32 res; };

void sub_08F76150(void) { sub_08F6B370(); }

void sub_08F75678(void) {
    u8 *p = D_020000C8;
    *(vu32 *)0x06000000 = p[8] | (p[9] << 8) | (p[10] << 16) | (p[11] << 24);
    *(vu32 *)0x06000004 = p[12] | (p[13] << 8);
    *(vu32 *)0x06000008 = p[14] | (p[15] << 8);
    _call_via_r2_08F6D45C(0, 0xF3, (void *)0x080000C4);
}

void sub_08F755BC(struct Obj *o) {
    if (o->res != 0) {
        sub_08F7167C(o->h, o->res);
        o->res = 0;
    }
}

void sub_08F755D4(struct Obj *o) {
    s32 h;
    s32 r;
    sub_08F755BC(o);
    o->active = 1;
    h = o->h;
    sub_08F76138(0x24);
    r = sub_08F6FA58();
    o->res = r;
    sub_08F71694(h, r, 1);
    sub_08F7180C(D_0200E5A0);
}
