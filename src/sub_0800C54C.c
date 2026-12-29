void sub_08F71D6C(void *, s32, s32, s32, s32);
void *sub_08F71FC8(void *o, s32 a, s32 b, s32 c, s32 d) {
    sub_08F71D6C(o, a, b, c, d);
    *(u32 *)o = 0x03000DAC;
    *(u32 *)((u8 *)o + 0x14) = 0;
    return o;
}

void sub_0801B590(void *, s32);
void sub_0800C54C(void **p, s32 a) {
    *p = (void *)0x020029C8;
    *(void **)0x020069DC = 0;
    sub_0801B590(p, a);
}

void waitForVBlank(void);
void updateChildObjects(void *);
void sub_0800C484(u8 *o) {
    s32 c;
    s32 i;
    s32 n;
    c = *(s32 *)(o + 0x2C);
    if (c == 0) {
        n = *(s32 *)(o + 0x24);
        if (n != 0) {
            i = 0;
            if (c < n) {
                do {
                    waitForVBlank();
                    i++;
                } while (i < *(s32 *)(o + 0x24));
            }
            c = *(s32 *)(o + 0x28);
            if (c != 0) {
                c = (c - 1) - *(s32 *)(o + 0x24);
                *(s32 *)(o + 0x28) = c;
                if (c <= 0)
                    *(s32 *)(o + 0x24) = 0;
            }
        }
    } else {
        *(s32 *)(o + 0x2C) = c - 1;
    }
    updateChildObjects(o);
    *(s32 *)(o + 0x18) = *(s32 *)(o + 0x18) + 1;
    *(s32 *)0x020071FC += 1;
}

struct ObjC460 { u8 pad0[0x18]; s32 unk18; s32 unk1C; u8 pad20[4]; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; };
void allocateObject(s32);
s32 initTimedScreen(void);
extern void addScreenObject(u8 *, s32, u8);
void startTimedScreen(struct ObjC460 *o, s32 n) {
    o->unk1C = o->unk30 * n;
    o->unk18 = 0;
    allocateObject(0x7C);
    addScreenObject(o, initTimedScreen(), 1);
}
