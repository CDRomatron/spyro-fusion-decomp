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
    s32 unk20;
} Obj;
extern GC8 gMpBootParams;
extern u8 D_0200EB90[], D_0200EB04[], gMpMatchState[], D_0200E5AC[], D_0200E898[], D_0200E7A8[], D_0200E974[];
extern u8 D_0200EC58[], D_0200EA50[], D_0200EAB4[];
extern void *D_0200E654[][3];
void sub_08F759B8(s32, s32);
void sub_08F759DC(s32);
void sub_08F6FF20(Obj *, void **);
void *allocateMpObject(s32);
s32 sub_08F6CDB8(void);
s32 *sub_08F6EB34(void *);
void *initMpPlayerChooseScreen(void *, void *, void *, s32, s32 *);
void sub_08F72780(void *);
void sub_08F75CEC(s32);
void *sub_08F70AF0(void *, void *);
s32 sub_08F6D44A(s32, s32);
void sub_08F75B30(void *, s32, s32);
void sub_08F72790(void *);
void *sub_08F724C8(void *, void *, void *, Msg *);
void mpLoadMinigameAssetSet(void *, s32);
void *sub_08F6FF40(Obj *, s32);
u8 sub_08F6EC28(void *);
s32 sub_08F6EB7C(void *);
void sub_08F6FFE0(Obj *, s32);

void sub_08F6FBE4(Obj *o, Msg *m) {
    switch (m->type) {
    case 0: {
        void *p;
        sub_08F759B8(4, 0x40);
        sub_08F6FF20(o, &o->unk8);
        sub_08F6FF20(o, &o->unk4);
        {
            u32 b0 = gMpBootParams.unk8[0];
            u32 b1 = (gMpBootParams.unk8[1] << 8) | b0;
            u32 b2 = (gMpBootParams.unk8[2] << 16) | b1;
            u32 flag = (gMpBootParams.unk8[3] << 24) | b2;
            p = D_0200EB90;
            if (flag != 0) p = D_0200EB04;
        }
        o->unk8 = initMpPlayerChooseScreen(allocateMpObject(0x5C), p, D_0200E5AC, sub_08F6CDB8(), sub_08F6EB34(gMpMatchState));
        sub_08F759DC(4);
        break;
    }
    case 1:
        sub_08F759B8(4, 0x40);
        sub_08F6FF20(o, &o->unk8);
        sub_08F6FF20(o, &o->unk4);
    restart:
        sub_08F72780(o->unk14);
        sub_08F75CEC(sub_08F6CDB8());
        o->unk11 = gMpBootParams.unk17 != 0;
        switch (gMpBootParams.unk16) {
        case 1:
            o->unk8 = sub_08F70AF0(allocateMpObject(0x40), D_0200E898);
            break;
        case 3:
            o->unk8 = sub_08F70AF0(allocateMpObject(0x40), D_0200E7A8);
            break;
        case 2:
            o->unk8 = sub_08F70AF0(allocateMpObject(0x40), D_0200E974);
            break;
        }
        o->unk18 = 0;
        sub_08F759DC(4);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 13:
    case 14:
        sub_08F759B8(4, 0x40);
        sub_08F6FF20(o, &o->unk8);
        sub_08F6FF20(o, &o->unk4);
        if (o->unk18 <= 2) {
            switch (m->type) {
            default:
                o->unk1C = m->type - 2;
                o->unk18 = 0;
                o->unk8 = sub_08F70AF0(allocateMpObject(0x40), D_0200E654[o->unk1C][o->unk18]);
                break;
            case 13:
                if (++o->unk18 <= 2 && D_0200E654[o->unk1C][o->unk18] != NULL)
                    o->unk8 = sub_08F70AF0(allocateMpObject(0x40), D_0200E654[o->unk1C][o->unk18]);
                else
                    o->unk18 = 3;
                break;
            case 14:
                if (--o->unk18 < 0) goto restart;
                o->unk8 = sub_08F70AF0(allocateMpObject(0x40), D_0200E654[o->unk1C][o->unk18]);
                break;
            }
        }
        if (o->unk8 == NULL) {
            u8 started;
            void *g;
            if (o->unk11 == 0 || gMpBootParams.unk17 != 0)
                sub_08F75B30(o->unk14, sub_08F6CDB8(), sub_08F6D44A(o->unk20, 6));
            started = o->unk11;
            g = o->unk14;
            if (started == 0) {
                sub_08F72790(g);
                o->unk4 = sub_08F724C8(allocateMpObject(0x54), D_0200EC58, o->unk14, m);
                o->unk11 = 1;
            } else {
                mpLoadMinigameAssetSet(g, sub_08F6CDB8());
                o->unk4 = sub_08F6FF40(o, o->unk1C + 2);
                o->unk10 = 0;
                o->unk20++;
            }
        }
        sub_08F759DC(4);
        break;
    case 8:
        sub_08F6FF20(o, &o->unk8);
        o->unk8 = sub_08F70AF0(allocateMpObject(0x40), D_0200EA50);
        o->unk10 = 1;
        break;
    case 10:
        sub_08F6FF20(o, &o->unk8);
        o->unk10 = 0;
        break;
    case 9:
        sub_08F759B8(4, 0x40);
        sub_08F6FF20(o, &o->unk8);
        sub_08F6FF20(o, &o->unk4);
        o->unk4 = sub_08F6FF40(o, o->unk1C + 2);
        o->unk10 = 0;
        sub_08F759DC(4);
        break;
    case 11:
        if (sub_08F6EC28(gMpMatchState)) {
            sub_08F6FFE0(o, sub_08F6EB7C(gMpMatchState));
        } else if (o->unk10 != 0 || o->unk8 != NULL) {
            sub_08F759B8(4, 0x40);
            sub_08F6EB7C(gMpMatchState);
            sub_08F6FF20(o, &o->unk4);
            goto restart;
        } else {
            sub_08F6FF20(o, &o->unk8);
            o->unk8 = sub_08F70AF0(allocateMpObject(0x40), D_0200EAB4);
        }
        break;
    case 12:
        sub_08F6FFE0(o, -1);
        break;
    }
}
