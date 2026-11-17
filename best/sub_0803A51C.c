typedef struct TE { s32 w0; s32 w4; s32 w8; u16 h0C; u16 h0E; u32 pad14; u32 pad18; } TE;
typedef struct Track { u8 pad0[9]; u8 unk9; u8 unkA; u8 padB; void *unkC; u8 pad10[0x10]; TE ent[1]; } Track;
typedef struct Obj2 {
    u8 pad0[4];
    u8 unk4;
    u8 pad5;
    u8 unk6;
    s8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 padC[2];
    u16 unkE;
    s16 unk10;
    u8 pad12[2];
    u8 unk14;
    u8 pad15[3];
    s16 unk18;
    u16 unk1A;
    s16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u8 pad24[4];
    u16 unk28;
    u16 unk2A;
    Track *unk2C;
    u8 pad30[8];
    s32 unk38;
    s32 unk3C;
    u8 pad40[4];
    u16 unk44;
} Obj2;

s8 sub_0803A458(Obj2 *, void *, void *);
extern s8 D_08FB460C[];

void sub_0803A51C(Obj2 *self) {
    s32 v;
    s32 old;
    s32 n;
    u8 idx;
    u8 b7;

    if (self->unk2C != NULL) {
        self->unkA = sub_0803A458(self, self->unk2C->unkC, &self->unk28);
        if (self->unk2C->unk9 != 0) {
            if ((s8)self->unk9 <= 0) {
                self->unk2A = (self->unk2A + self->unk2C->unkA) & 0x3F;
            } else {
                self->unk9 = self->unk9 - 1;
            }
            self->unk10 = (self->unk2C->unk9 * D_08FB460C[self->unk2A]) >> 8;
        } else {
            self->unk10 = 0;
        }
        if (self->unk6 != 0) {
            self->unk8 = self->unk8 - 1;
            if ((s8)self->unk8 <= 0) {
                old = self->unk3C;
                idx = self->unk4;
                self->unk8 = self->unk2C->ent[idx].h0E;
                b7 = self->unk7;
                if ((s8)self->unk7 > 0) {
                    n = old + self->unk2C->ent[idx].h0C;
                    self->unk3C = n;
                    if (n + self->unk2C->ent[idx].w8 > self->unk2C->ent[idx].w4) {
                        self->unk3C = n - self->unk2C->ent[idx].h0C * 2;
                        self->unk7 = 0xFF | b7;
                    }
                } else {
                    n = old - self->unk2C->ent[idx].h0C;
                    self->unk3C = n;
                    if (n < self->unk2C->ent[idx].w0) {
                        self->unk3C = n + self->unk2C->ent[idx].h0C * 2;
                        self->unk7 = 1;
                    }
                }
                self->unk38 = (self->unk38 - (old << 11)) + (self->unk3C << 11);
            }
        }
    }
    v = self->unk18 + self->unk14;
    if (v > 0xFF) {
        v = 0xFF;
    }
    if (v < 0) {
        v = 0;
    }
    self->unk14 = v;
    v = self->unk1C + self->unkB;
    if (v > 0xFF) {
        v = 0xFF;
    }
    if (v < 0) {
        v = 0;
    }
    self->unkB = v;
    self->unk44 = self->unk1A + self->unk44;
    self->unkE = self->unk1E + self->unkE;
    if ((s16)self->unk22 != 0) {
        s32 sg = (self->unk20 - (s16)self->unk44) & 0x80000000;
        self->unk44 = self->unk22 + self->unk44;
        if (sg != ((self->unk20 - (s16)self->unk44) & 0x80000000)) {
            self->unk22 = 0;
            self->unk44 = self->unk20;
            self->unk20 = 0;
        }
    }
}
