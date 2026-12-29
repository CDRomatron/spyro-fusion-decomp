typedef struct { s16 delta; u8 pad[2]; void (*fn)(void *); } Vt39;
typedef struct { Vt39 *vt; u8 pad[0x1C0]; s32 unk1C4; } Obj39;
extern s32 gFrameCounter;
void sub_08030354();
void sub_0803039C(Obj39 *o) {
    if (o->unk1C4 > 0 && (gFrameCounter & 3) == 0) sub_08030354(o);
    if (gFrameCounter == o->unk1C4) {
        Vt39 *p = (Vt39 *)((u8 *)o->vt + 0xC0);
        p->fn((u8 *)o + p->delta);
    }
}
