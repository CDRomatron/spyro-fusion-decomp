typedef struct { u8 pad[8]; u8 unk8[4]; u8 padC[0xA]; u8 unk16; u8 unk17; } GC8;
typedef struct { s32 unk0; u32 type; } Msg;
typedef struct {
    s32 unk0;
    void *unk4;
    void *unk8;
    s32 unkC;
    u8 unk10;
    u8 unk11;
    void *unk14;
    s32 unk18;
    s32 unk1C;
} Obj;
extern GC8 D_020000C8;
extern u8 D_0200F8CC[], D_0200F840[], D_03002158[], D_0200E6FC[], D_0200F5D4[], D_0200F4E4[], D_0200F6B0[];
extern u8 D_0200F994[], D_0200F78C[], D_0200F7F0[];
extern void *D_0200E7A4[][3];
void sub_08F97A50(s32, s32);
void sub_08F97A74(s32);
void sub_08F91874(Obj *, void **);
void *sub_08F98180(s32);
s32 sub_08F8EBE4(void);
s32 *sub_08F954D8(void *);
void *sub_08F8FF30(void *, void *, void *, s32, s32 *);
void sub_08F94248(void *);
void sub_08F97D48(s32);
void *sub_08F92E20(void *, void *);
void sub_08F97BC8(void *, s32, s32);
void sub_08F94258(void *);
void *sub_08F93F90(void *, void *, void *, Msg *);
void sub_08F97C28(void *, s32);
void *sub_08F91894(Obj *, s32);
u8 sub_08F956D0(void *);
s32 sub_08F95534(void *);
void sub_08F91940(Obj *, s32);

void sub_08F9157C(Obj *o, Msg *m) {
    switch (m->type) {
    case 0: {
        void *p;
        sub_08F97A50(4, 0x40);
        sub_08F91874(o, &o->unk8);
        sub_08F91874(o, &o->unk4);
        {
            u32 b0 = D_020000C8.unk8[0];
            u32 b1 = (D_020000C8.unk8[1] << 8) | b0;
            u32 b2 = (D_020000C8.unk8[2] << 16) | b1;
            u32 flag = (D_020000C8.unk8[3] << 24) | b2;
            p = D_0200F8CC;
            if (flag != 0) p = D_0200F840;
        }
        o->unk8 = sub_08F8FF30(sub_08F98180(0x5C), p, D_0200E6FC, sub_08F8EBE4(), sub_08F954D8(D_03002158));
        sub_08F97A74(4);
        break;
    }
    case 1:
        sub_08F97A50(4, 0x40);
        sub_08F91874(o, &o->unk8);
        sub_08F91874(o, &o->unk4);
    restart:
        sub_08F94248(o->unk14);
        sub_08F97D48(sub_08F8EBE4());
        o->unk11 = D_020000C8.unk17 != 0;
        switch (D_020000C8.unk16) {
        case 1:
            o->unk8 = sub_08F92E20(sub_08F98180(0x40), D_0200F5D4);
            break;
        case 3:
            o->unk8 = sub_08F92E20(sub_08F98180(0x40), D_0200F4E4);
            break;
        case 2:
            o->unk8 = sub_08F92E20(sub_08F98180(0x40), D_0200F6B0);
            break;
        }
        o->unk18 = 0;
        sub_08F97A74(4);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 13:
    case 14:
        sub_08F97A50(4, 0x40);
        sub_08F91874(o, &o->unk8);
        sub_08F91874(o, &o->unk4);
        if (o->unk18 <= 2) {
            switch (m->type) {
            default:
                o->unk1C = m->type - 2;
                o->unk18 = 0;
                o->unk8 = sub_08F92E20(sub_08F98180(0x40), D_0200E7A4[o->unk1C][o->unk18]);
                break;
            case 13:
                if (++o->unk18 <= 2)
                    o->unk8 = sub_08F92E20(sub_08F98180(0x40), D_0200E7A4[o->unk1C][o->unk18]);
                break;
            case 14:
                if (--o->unk18 < 0) goto restart;
                o->unk8 = sub_08F92E20(sub_08F98180(0x40), D_0200E7A4[o->unk1C][o->unk18]);
                break;
            }
        }
        if (o->unk8 == NULL) {
            u8 started;
            void *g;
            if (o->unk11 == 0 || D_020000C8.unk17 != 0)
                sub_08F97BC8(o->unk14, sub_08F8EBE4(), o->unk1C);
            started = o->unk11;
            g = o->unk14;
            if (started == 0) {
                sub_08F94258(g);
                o->unk4 = sub_08F93F90(sub_08F98180(0x54), D_0200F994, o->unk14, m);
                o->unk11 = 1;
            } else {
                sub_08F97C28(g, sub_08F8EBE4());
                o->unk4 = sub_08F91894(o, o->unk1C + 2);
                o->unk10 = 0;
            }
        }
        sub_08F97A74(4);
        break;
    case 8:
        sub_08F91874(o, &o->unk8);
        o->unk8 = sub_08F92E20(sub_08F98180(0x40), D_0200F78C);
        o->unk10 = 1;
        break;
    case 10:
        sub_08F91874(o, &o->unk8);
        o->unk10 = 0;
        break;
    case 9:
        sub_08F97A50(4, 0x40);
        sub_08F91874(o, &o->unk8);
        sub_08F91874(o, &o->unk4);
        o->unk4 = sub_08F91894(o, o->unk1C + 2);
        o->unk10 = 0;
        sub_08F97A74(4);
        break;
    case 11:
        if (sub_08F956D0(D_03002158)) {
            sub_08F91940(o, sub_08F95534(D_03002158));
        } else if (o->unk10 != 0 || o->unk8 != NULL) {
            sub_08F97A50(4, 0x40);
            sub_08F95534(D_03002158);
            sub_08F91874(o, &o->unk4);
            goto restart;
        } else {
            sub_08F91874(o, &o->unk8);
            o->unk8 = sub_08F92E20(sub_08F98180(0x40), D_0200F7F0);
        }
        break;
    case 12:
        sub_08F91940(o, -1);
        break;
    }
}
