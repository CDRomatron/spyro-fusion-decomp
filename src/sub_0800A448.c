typedef struct { s32 a, b, c; } E;
void sub_08F942D8(u8 *o) {
    E *cur = *(E**)(o+0x10);
    s32 n = *(s32*)(o+0xC);
    if (n > 0) {
        E *base = *(E**)(o+8);
        s32 off = 0;
        s32 i = n;
        do {
            E *item = (E*)(off + (u32)base);
            item->c = (s32)(cur + 1);
            cur = (E*)((u8*)cur + (item->b + 12));
            off += 12;
            i--;
        } while (i != 0);
    }
}

extern s32 gBlockBreakerBounds[];
void sub_0800A448(void) {
    s32 *p = gBlockBreakerBounds;
    s32 v0, v1, v2, v3;
    v0 = 0;
    v1 = 0x80 << 4;
    v2 = 0xF0 << 8;
    v3 = 0x90 << 8;
    p[0] = v0;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
}

typedef struct { s32 a, b, c; } Ent12;
typedef struct { u8 pad[0x27C]; s32 slot; u8 *p; u8 pad2[0x290-0x284]; s32 idx; u8 pad3[0x298-0x294]; s32 zero; } Obj;
s32 memcpy(u32, u32, u32);
void sub_08009778(Obj *o, s32 a) {
    Ent12 buf;
    Ent12 *base;
    o->idx = a;
    base = *(Ent12 **)((u8 *)o->p + 0x14);
    buf = base[o->idx];
    memcpy((u32)&buf, (u32)&buf, 12);
    o->slot = buf.a;
    o->zero = 0;
}

extern s32 gFrameCounter;
void stepObjectAnimCounter(void *);
void updateLevelObject(void *);
struct V1 { s16 delta; s16 idx; void (*fn)(void *); };
void sub_08009744(void *o) {
    if (!(gFrameCounter & 1)) {
        struct V1 *v;
        stepObjectAnimCounter(o);
        v = (struct V1 *)((u8 *)*(void **)o + 0xC8);
        v->fn((u8 *)o + v->delta);
    }
    updateLevelObject(o);
}
