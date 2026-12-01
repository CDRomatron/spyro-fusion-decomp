typedef struct { u16 unk0, unk2, unk4, unk6; } AnimDef;
typedef struct {
    AnimDef *unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    u16 unk10;
    u8 unk12;
    u8 unk13;
    s8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    s16 unk1C;
} AnimState;
typedef struct { u8 pad[0x14]; vu8 unk14; } Unk38C94b;
typedef struct { u8 pad[4]; Unk38C94b *unk4; } Unk38C94a;
extern Unk38C94a *D_0200AEBC;

s32 sub_08038C94(AnimState *o, s32 t) {
    AnimDef *a;
    u32 hi;
    s32 n;
    u8 c;
    u16 p;
    u16 v;
    if ((o->unk4 != t) && (o->unk12 != 0)) {
        u8 lo = o->unk10;
        p = o->unk10;
        if ((lo != 0) && ((o->unk19 = 0, ((s8)o->unk14) <= 0))) {
            if (o->unk1A != 0) {
                *(volatile u8 *)&o->unk1A = 0;
                o->unkE = o->unk0->unk2;
                a = o->unk0;
            } else {
                o->unkE++;
                a = o->unk0;
            }
            v = o->unk10;
            hi = v >> 8;
            if (hi != 0) {
                u32 w = 0xFF;
                w &= v;
                o->unk10 = hi | (w << 8);
            }
            n = ((s8)D_0200AEBC->unk4->unk14) - 1;
            n += (u8)o->unk10;
            p = o->unk10;
            if (n < 0) n = 0;
            o->unk14 = n;
            if (o->unkE >= a->unk2) {
                o->unkE = 0;
                o->unk1C = 0;
                o->unk16 = 1;
                o->unkC++;
                if (o->unkC >= a->unk4) {
                    if (o->unk18 != 0) {
                        o->unk12 = 0;
                        o->unk10 = 0;
                    }
                    o->unk19 = 1;
                    o->unkC = a->unk6;
                    p = o->unk10;
                }
            } else {
                o->unk16 = 0;
            }
            o->unk15 = 1;
        } else {
            o->unk14 = o->unk14 - 1;
            o->unk15 = 0;
        }
        if ((o->unk10 & 0xFF) == 0) o->unk19 = 1;
        o->unk4 = t;
        if (o->unk8 == 0) o->unk8 = t;
        if (o->unk13 != 0) o->unk13--;
    }
    return 0;
}
