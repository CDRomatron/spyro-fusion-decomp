typedef struct { u16 id; u16 b; s32 c; s32 d; u16 e; } Req;
typedef struct { u8 pad[0x48]; u8 vol; u8 pad2[7]; } Chan;
typedef struct { u8 pad[0xC]; Chan *chans; } Mgr;
extern Mgr *gGaxState;
extern s32 reserveGaxChannel(s32, s32, s32, s32);
void gaxError(const char *, const char *);

s32 sub_08038498(Req *r) {
    s32 b, c, d, e, t, h;
    u16 id;
    if (r == NULL) {
        gaxError((const char *)0x08FB3E44, (const char *)0x08FB3CCC);
        return -1;
    }
    if (r->id == 0xFFFF) {
        gaxError((const char *)0x08FB3E44, (const char *)0x08FB3E4C);
    }
    id = r->id;
    t = r->b;
    if (t != 0xFFFF) b = t; else b = -1;
    t = r->c;
    if (t != -1) c = t; else c = 0x7FFFFFFF;
    t = r->d;
    if (t != -1) d = t; else d = -1;
    if (r->e != 0xFFFF) e = r->e; else e = 0xFF;
    if (e > 0xFF) e = 0xFF;
    h = reserveGaxChannel(r->id, b, c, d);
    if (h == -1) return -1;
    gGaxState->chans[h].vol = e;
    return h;
}
