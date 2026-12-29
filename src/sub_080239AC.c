extern void removeObject(void *);
struct G239 { u8 p[4]; s32 w; s32 h; };
extern struct G239 *D_020070D4;
typedef struct { u8 p[4]; u8 sw; u8 sh; } Box239;
typedef struct { u8 pad[0x170]; Box239 box; u8 pad2[2]; s32 x; s32 y; } O239;
void sub_080239AC(O239 *o) {
    s32 h = D_020070D4->h;
    s32 w = D_020070D4->w;
    s32 y = *(s32 *)((u8 *)o + 0x17C);
    Box239 *b = &o->box;
    if (y - (b->sh << 7) > h) goto hit;
    {
        s32 x = *(s32 *)((u8 *)o + 0x178);
        s32 s = b->sw << 7;
        if (x - s > w || x + s < 0) goto hit;
    }
    return;
hit:
    removeObject(o);
}
