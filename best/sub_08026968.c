typedef struct { s32 x, y, w, h; } Rect;
typedef struct { void *name; s32 a, b; } Entry12;
extern u8 D_080D2728[], D_080D272C[], D_080D2734[], D_080D2758[], D_080D2770[];
extern u8 D_0200710C[], D_0200716C[];
extern u8 D_0805F028[], D_0805F02C[], D_0805F034[], D_0805F038[];
extern Entry12 D_0805F898[];
void sub_08000278(void *a, void *fn);
void sub_0801B470(u8 *o);
void sub_08026CE0(u8 *o, char *s, Rect r, void *a, void *b);
char *sub_08032E98(void *id);
void sub_08036D90(char *buf, void *fmt, ...);

static inline void CallItem(u8 **tbl, s32 idx) {
    u8 *obj = tbl[idx];
    u8 *vt = *(u8 **)obj;
    sub_08000278(obj + *(s16 *)(vt + 0x18), *(void **)(vt + 0x1C));
}

static inline void Draw(u8 *o, char *s, s32 x, s32 y, s32 w, s32 h, void *a, void *b) {
    Rect r;
    r.x = x; r.y = y; r.w = w; r.h = h;
    sub_08026CE0(o, s, r, a, b);
}

static inline void Case5(u8 *o) {
    Rect r;
    char *s = sub_08032E98(D_080D2728);
    r.x = 0; r.y = 0x20; r.w = 0xF0; r.h = 0xA0;
    sub_08026CE0(o, s, r, D_0200710C, D_0805F028);
    {
        char buf[64];
        char *p = buf;
        sub_08036D90(p, D_0805F02C, sub_08032E98(D_0805F898[*(s32 *)(o + 0x64)].name), sub_08032E98(D_080D2770));
        r.x = 0; r.y = 0x40; r.w = 0xF0; r.h = 0xA0;
        sub_08026CE0(o, p, r, D_0200710C, D_0805F028);
        sub_08036D90(p, D_0805F034, sub_08032E98(D_080D2758));
        p[0] = 0x84;
        r.x = 3; r.y = 0x8C; r.w = 0xF0; r.h = 0xA0;
        sub_08026CE0(o, p, r, D_0200716C, D_0805F038);
    }
}

static inline void Lines6(u8 *o) {
    char buf[64];
    Rect r;
    sub_08036D90(buf, sub_08032E98(D_080D2734), *(s32 *)(o + 0x60));
    r.x = 0; r.y = 0x40; r.w = 0xF0; r.h = 0xA0;
    sub_08026CE0(o, buf, r, D_0200710C, D_0805F028);
    sub_08036D90(buf, D_0805F034, sub_08032E98(D_080D2758));
    buf[0] = 0x84;
    r.x = 3; r.y = 0x8C; r.w = 0xF0; r.h = 0xA0;
    sub_08026CE0(o, buf, r, D_0200716C, D_0805F038);
}

static inline void Lines7(u8 *o) {
    char buf[32];
    Rect r;
    sub_08036D90(buf, D_0805F034, sub_08032E98(D_080D2758));
    buf[0] = 0x84;
    r.x = 3; r.y = 0x8C; r.w = 0xF0; r.h = 0xA0;
    sub_08026CE0(o, buf, r, D_0200716C, D_0805F038);
}

void sub_08026968(u8 *o) {
    s32 i;
    switch (*(u32 *)(o + 0x68)) {
    case 0: case 1: case 2: case 3: case 4: case 8:
        break;
    case 5:
        Case5(o);
        break;
    case 6:
        Draw(o, sub_08032E98(D_080D2728), 0, 0x20, 0xF0, 0xA0, D_0200710C, D_0805F028);
        Lines6(o);
        break;
    case 7:
        Draw(o, sub_08032E98(D_080D272C), 0, 0x20, 0xF0, 0xA0, D_0200710C, D_0805F028);
        Lines7(o);
        break;
    }
    CallItem(*(u8 ***)(*(u8 **)(o + 0x50) + 4), *(s32 *)(o + 0x70));
    for (i = 0; i < *(s32 *)(*(u8 **)(o + 0x50) + 0xC); i++) {
        if (i == *(s32 *)(o + 0x70) || i == *(s32 *)(o + 0x74)) continue;
        CallItem(*(u8 ***)(*(u8 **)(o + 0x50) + 4), i);
    }
    CallItem(*(u8 ***)(*(u8 **)(o + 0x50) + 4), *(s32 *)(o + 0x74));
    sub_0801B470(o);
}
