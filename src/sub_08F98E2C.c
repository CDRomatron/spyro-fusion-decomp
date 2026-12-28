typedef struct Hdr { u8 pad[4]; u16 f04; } Hdr;
typedef struct SndG {
    u32 magic; u8 pad04[0x20]; Hdr *h24; Hdr *h28; u8 pad2C[4]; s32 buf30; s32 buf34; u8 pad38[4];
    u16 t3C; u16 t3E; u8 pad40[8]; s32 f48; u8 pad4C[8]; vu32 f54; u8 pad58[5]; u8 f5D;
} SndG;
extern SndG *D_03002EFC;

void sub_08F98E2C(void) {
    SndG *g = D_03002EFC;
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
    h = D_03002EFC;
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
        *(vu32 *)0x040000BC = D_03002EFC->buf30 + (D_03002EFC->f48 ^ m) * D_03002EFC->h24->f04;
        *(vu16 *)0x040000C6 = 0xB660;
        if (D_03002EFC->h28 != NULL) {
            *(vu32 *)0x040000C8 = D_03002EFC->buf34 + (D_03002EFC->f48 ^ m) * D_03002EFC->h28->f04;
            *(vu16 *)0x040000D2 = 0xB660;
        }
    }
    D_03002EFC->f5D = 0;
}
