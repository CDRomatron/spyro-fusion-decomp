typedef struct Obj { s32 f00, f04, f08; struct Obj2 *f0C, *f10; s32 f14, f18, f1C; u8 f20; } Obj;
typedef struct Obj2 { void *vt; } Obj2;
typedef struct Input { u32 f0, held, b; u8 pressed; u8 pad[3]; } Input;
typedef struct Tile { s32 a, b, f8; } Tile;

extern Input gInput;
extern s32 D_02000E14[];
extern s32 D_02000F08;
extern s32 D_0805DD84[];
extern char D_0200902C[], D_0805DB2C[], D_0805DC40[], D_0805DC58[];
extern char D_080D873C[], D_080D8A30[], D_080D8AE0[], D_080D8B54[], D_080E86FC[], D_080E8708[];

extern s32 getGameProgress();
extern s32 sub_08014BE8();
extern s32 sub_08014DF8();
extern s32 sub_08014DA8();
extern s32 setCurrentLevelIndex();
extern s32 getCurrentWorld();
extern s32 getCurrentLevelIndex();
extern s32 sub_08014BD0();
extern s32 sub_08014BB0();
extern s32 sub_08014BB4();
extern s32 sub_08014848();
extern Tile *sub_08014CCC();
extern s32 getSaveSlot();
extern u8 isSaveSlotEmpty();
extern s32 sub_08022BB0();
extern s32 sub_08018F98();
extern s32 sub_08035A54();
extern u8 sub_08034DCC();
extern u8 sub_08036540();
extern s32 waitForVBlank();
extern s32 getSoundPlayer();
extern s32 playSound();
extern s32 handleLevelCompletion(), loadRequestedScreen(), sub_08012E40(), sub_08012ED8(), launchMultibootTransfer();
extern s32 sub_08013044(), sub_08013104(), sub_080133A8(), sub_080133E4(), sub_080133E8();
extern s32 sub_08013418(), sub_080134D4(), sub_0801353C(), sub_080135A4(), sub_08013618();
extern s32 sub_080136B8(), sub_08013728(), sub_0801379C(), sub_08013854(), sub_0801388C();
extern s32 sub_0801392C(), sub_08013944(), sub_08013984(), sub_080139CC(), sub_08013A38();
extern s32 sub_08013A78(), sub_08013AE0(), sub_08013B40(), sub_08013B80(), sub_08013BC0();
extern s32 sub_08013C00(), sub_08013C40(), sub_08013CA0(), sub_08013D00(), sub_08013D84();
extern s32 sub_08013DC8(), sub_08013E40(), sub_08013E58(), sub_08013ED0(), sub_08013F44();
extern s32 sub_08013F68(), sub_08013FF8(), sub_08014048();

#define VCALL(e, off) ((void (*)(void *))*(void **)((u8 *)*(void **)(e) + (off) + 4))((u8 *)(e) + *(s16 *)((u8 *)*(void **)(e) + (off)))

void sub_0801245C(Obj *o)
{
    s32 x;
    s32 g;
    s32 t;

    if (o->f18 != 0) {
        switch (o->f18) {
        case 0:
        case 33:
        case 53:
            break;
        case 1:
            sub_08013728(o, D_080D8A30, D_0805DB2C);
            break;
        case 2:
            sub_08013728(o, D_0200902C, D_0805DC58);
            break;
        case 3:
            if (sub_08014BE8(getGameProgress(), 4, 0xE, 0) > 1)
                sub_08013728(o, D_080D8B54, D_0805DC40);
            else
                sub_08013728(o, D_080D8AE0, D_0805DC40);
            break;
        case 5:
            sub_0801379C(o, o->f1C, 0);
            break;
        case 4:
            sub_0801379C(o, o->f1C, 1);
            break;
        case 27:
            sub_08035A54();
            sub_08013944(o);
            break;
        case 30:
            sub_080133E4(o);
            break;
        case 10:
            sub_08014DF8(getGameProgress(), 0);
            g = getGameProgress();
            sub_08014DA8(g, getCurrentWorld(getGameProgress()));
            g = getGameProgress();
            t = sub_08014BD0(getGameProgress());
            goto tail;
        case 12:
            sub_08014048(o);
            break;
        case 35:
            sub_08013ED0(o);
            break;
        case 13:
            sub_08012E40(o);
            break;
        case 31:
            sub_08013F68(o);
            break;
        case 32:
            playSound(getSoundPlayer(), D_080E8708, 0x100);
            handleLevelCompletion(o);
            break;
        case 34:
            sub_08013FF8(o);
            break;
        case 15:
            sub_08013A38(o);
            break;
        case 24:
            sub_08013D00(o);
            break;
        case 8:
            x = o->f1C;
            if (!isSaveSlotEmpty(getSaveSlot(x)))
                sub_08013984(o, x);
            break;
        case 9:
            sub_08018F98(sub_08022BB0(getSaveSlot(sub_08014848(getGameProgress()))));
            sub_080139CC(o);
            break;
        case 7:
            sub_08013418(o, o->f1C);
            break;
        case 19:
            sub_08013944(o);
            break;
        case 20:
            sub_08013B80(o);
            break;
        case 23:
            sub_08013D84(o);
            break;
        case 16:
            sub_08013B40(o);
            break;
        case 17:
            sub_08012ED8(o);
            break;
        case 18:
            sub_08013AE0(o);
            break;
        case 25:
            sub_08013CA0(o);
            break;
        case 26:
            sub_08013C40(o);
            break;
        case 21:
            sub_08013C00(o, o->f1C);
            break;
        case 22:
            sub_08013BC0(o, o->f1C);
            break;
        case 28:
            o->f08 = o->f1C;
        case 6:
        case 29:
            sub_080133E8(o);
            break;
        case 36:
            sub_0801392C(o, o->f1C);
            break;
        case 37:
            sub_0801388C(o, o->f1C);
            break;
        case 38:
            sub_08013854(o, o->f1C);
            break;
        case 40:
            x = o->f1C;
            if (x != 0)
                sub_08014BB0(getGameProgress(), x);
            sub_080136B8(o, D_080D873C);
            break;
        case 39:
            o->f20 = 1;
            g = getGameProgress();
            t = sub_080133A8(o);
        tail:
            setCurrentLevelIndex(g, t);
        case 11:
            loadRequestedScreen(o);
            break;
        case 41:
        {
            s32 a = D_02000E14[sub_08014BB4(getGameProgress())];
            sub_08013618(o, a, D_0805DD84[sub_08014BB4(getGameProgress())]);
            break;
        }
        case 42:
        {
            s32 a = D_02000E14[sub_08014BB4(getGameProgress())];
            launchMultibootTransfer(o, a, D_0805DD84[sub_08014BB4(getGameProgress())]);
            break;
        }
        case 46:
            sub_080135A4(o);
            break;
        case 48:
            sub_08013A78(o);
            break;
        case 43:
            sub_0801353C(o);
            break;
        case 44:
            sub_080134D4(o);
            break;
        case 45:
            sub_08013044(o);
            break;
        case 49:
            sub_08013104(o, 0);
            break;
        case 47:
            sub_08013104(o, 1);
            break;
        case 50:
            sub_08013DC8(o);
            break;
        case 54:
            sub_08013E58(o);
            break;
        case 55:
            sub_08013E40(o);
            break;
        case 51:
            D_02000F08 = o->f1C;
        case 14:
            sub_080139CC(o);
            break;
        case 52:
            sub_08013F44(o);
            break;
        }
        o->f18 = 0;
    }

    switch (o->f04) {
    case 0:
        break;
    case 21:
    {
        s32 a = getCurrentWorld(getGameProgress());
        s32 b = getCurrentLevelIndex(getGameProgress());
        if ((gInput.pressed & 8) && !sub_08034DCC()
            && sub_08014CCC(getGameProgress(), a, b)->f8 != 0x15 && !sub_08036540()) {
            playSound(getSoundPlayer(), D_080E86FC, 0x100);
            sub_08013D84(o);
        } else {
            s32 i;
            VCALL(o->f0C, 0x10);
            for (i = 0; i < o->f08; i++)
                waitForVBlank();
        }
        break;
    }
    case 3: case 4: case 5: case 6: case 18: case 23:
        VCALL(o->f0C, 0x10);
        break;
    case 2: case 7: case 8: case 12: case 13: case 14: case 15: case 16: case 22:
        VCALL(o->f10, 0x10);
        break;
    case 1: case 9: case 10: case 11: case 17: case 19: case 20: case 24:
        VCALL(o->f10, 0x10);
        break;
    }
    o->f20 = 0;
}
