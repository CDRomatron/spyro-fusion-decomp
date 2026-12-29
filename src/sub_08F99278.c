/* identical to sub_08F7722C (matched), with its names changed by decompdecomp */
typedef struct { u16 id; u16 a; s32 b; s32 c; u16 d; } Req_;
typedef struct { u8 pad[0x48]; u8 vol; u8 pad2[7]; } Chan_;
typedef struct { u8 pad[0xC]; Chan_ *chans; } SndMgr_;
extern SndMgr_ *gMpGaxState;

s32 reserveMpGaxSfxChannel(s32, s32, s32, s32);

s32 sub_08F99278(Req_ *r) {
    if (r != 0) {
        s32 id, a, b, c, d, h, t;
        id = r->id;
        t = r->a;
        if (t != 0xFFFF) a = t; else a = -1;
        t = r->b;
        if (t != -1) b = t; else b = 0x7FFFFFFF;
        t = r->c;
        if (t != -1) c = t; else c = -1;
        t = r->d;
        if (t != 0xFFFF) d = t; else d = 0xFF;
        if (d > 0xFF)
            d = 0xFF;
        h = reserveMpGaxSfxChannel(id, a, b, c);
        if (h != -1) {
            gMpGaxState->chans[h].vol = d;
            return h;
        }
    }
    return -1;
}
