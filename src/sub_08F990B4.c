/* identical to sub_08F77068 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x40];
    s32 prio;
    u8 pad44[4];
    u8 f48, f49, f4A, f4B, f4C;
    u8 pad4D[3];
} Voice;
typedef struct { u8 pad0[0xE]; u16 flags; } Hdr;
typedef struct { u8 pad0[0x798]; s32 a; s32 b; s32 c; } Ext;
typedef struct {
    u8 pad0[4];
    Hdr *hdr;
    u8 pad8[4];
    Voice *voices;
    u32 numVoices;
    Ext *ext;
    u8 pad18[0x70];
    u8 map[1];
} Gax;
extern Gax *D_03002EFC;

u32 sub_08F990B4(u32 arg) {
    u32 best = 0;
    s32 min = 0x7FFFFFFF;
    if (arg <= 0xFF) {
        u32 i = 0;
        u32 n = D_03002EFC->numVoices;
        Voice *v;
        if (i < n) {
            v = D_03002EFC->voices;
            do {
                if (v->prio <= min) {
                    best = i;
                    min = v->prio;
                }
                v++;
                i++;
            } while (i < n);
        }
        D_03002EFC->voices[best].f4B = 8;
        D_03002EFC->voices[best].f49 = 0;
        D_03002EFC->voices[best].f4A = 0;
        D_03002EFC->voices[best].f4C = arg;
        D_03002EFC->voices[best].prio = 0;
        D_03002EFC->voices[best].f48 = 0xFF;
        D_03002EFC->map[best] = arg;
    } else {
        Gax *g = D_03002EFC;
        if (g->hdr->flags & 0x40) {
            Ext *e = g->ext;
            e->a = arg - 0x100;
            e->b = best;
            e->c = best;
        }
    }
    return best;
}
