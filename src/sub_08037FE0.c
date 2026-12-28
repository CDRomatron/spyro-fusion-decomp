typedef struct Hdr { u8 pad[4]; u16 f04; } Hdr;
typedef struct SndG {
    u32 magic; u8 *f04; u8 pad08[0x1C]; Hdr *h24; Hdr *h28; u8 pad2C[4]; s32 buf30; s32 buf34; u8 pad38[4];
    u16 t3C; u16 t3E; u8 pad40[8]; s32 f48; u8 pad4C[8]; vu32 f54; u8 pad58[5]; u8 f5D;
} SndG;
extern SndG *D_0200AEBC;

extern u8 D_08FB3D6C[];
extern u8 D_08FB3D74[];
extern void sub_080386CC(void *, void *);

void sub_08037FE0(void) {
    SndG *g = D_0200AEBC;
    SndG *h;
    s32 m;

    if (g->magic != 0x47415833 || g->f54 == 0)
        return;
    if (g->f54 == 1) {
        g->f54 = 2;
        *(vu16 *)0x04000084 = 0x80;
        *(vu16 *)0x04000102 = 0;
        *(vu32 *)0x04000100 = (0x10000 - g->t3C) | 0xC00000;
        if (g->h28 != NULL) {
            *(vu16 *)0x04000106 = 0;
            *(vu32 *)0x04000104 = (0x10000 - g->t3E) | 0xC00000;
        }
    }
    if (D_0200AEBC->f04[0x3C] != 0 && D_0200AEBC->f5D == 0)
        sub_080386CC(D_08FB3D6C, D_08FB3D74);
    h = D_0200AEBC;
    m = h->f48;
    if (m == 1 && h->f54 > 1) {
        *(vu16 *)0x040000C6 = 0x8640;
        asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
        *(vu16 *)0x040000C6 = 0x640;
        if (h->h28 != NULL) {
            *(vu16 *)0x040000D2 = 0x8640;
            asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
            *(vu16 *)0x040000D2 = 0x640;
        }
        *(vu32 *)0x040000BC = D_0200AEBC->buf30 + (D_0200AEBC->f48 ^ m) * D_0200AEBC->h24->f04;
        *(vu16 *)0x040000C6 = 0xB660;
        if (D_0200AEBC->h28 != NULL) {
            *(vu32 *)0x040000C8 = D_0200AEBC->buf34 + (D_0200AEBC->f48 ^ m) * D_0200AEBC->h28->f04;
            *(vu16 *)0x040000D2 = 0xB660;
        }
    }
    D_0200AEBC->f5D = 0;
}
