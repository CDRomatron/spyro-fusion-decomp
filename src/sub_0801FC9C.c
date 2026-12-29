typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { s32 a, b, c; } Tri;

void callCharacterMethod148(void);
void sub_0801FD74(void) { callCharacterMethod148(); }

u8 sub_0801CF3C(void *);
s32 getPlayerHealth(void *);
void sub_0801D5B4(void *);
void memset(void *, s32, s32);
void memcpy(void *, void *, s32);

void sub_0801FD7C(u8 *o)
{
    Tri buf[2];
    VEntry *e;
    if (sub_0801CF3C(o)) {
        memset(&buf[1], 0, sizeof(Tri));
        buf[1].a = getPlayerHealth(o);
        buf[1].b = 1;
        memcpy(&buf[0], &buf[1], sizeof(Tri));
        e = *(VEntry **)o;
        e += 43;
        ((void (*)(void *, void *))e->fn)(o + e->delta, &buf[0]);
        *(u8 *)(o + 0x279) = 1;
    } else {
        sub_0801D5B4(o);
    }
}

void sub_0801D438(void *, s32);
void sub_0801FE40(u8 *o)
{
    sub_0801D438(o, 0x18);
    *(s32 *)(o + 0x1E4) = 0x13;
}

Tri *sub_0801FA88(void *);
void sub_0801D9AC(void *, s32);
void sub_08000344(void *, s32, s32, s32);
void sub_0801FC9C(u8 *o)
{
    *(Tri *)(o + 0x1A0) = *sub_0801FA88(o);
    sub_0801D438(o, 0x11);
    sub_0801D9AC(o, 0x11);
    *(s32 *)(o + 0x26C) = 1;
    sub_08000344(*(u8 **)(o + 0x1BC), 0, 0, 0);
    sub_08000344(*(u8 **)(o + 0x1BC) + 0x18, 0, 0, 0);
    *(s32 *)(o + 0x1E4) = 0xC;
}
