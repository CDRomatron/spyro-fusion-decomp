typedef s32 M2C_UNK;
extern M2C_UNK sub_080091CC();
extern M2C_UNK sub_080091D0();
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
extern M2C_UNK getCurrentWorld();
extern M2C_UNK getGameProgress();
extern M2C_UNK initSpriteAnimation();
extern M2C_UNK sendGameMessage();
extern M2C_UNK initSprite();
extern M2C_UNK setTextLabelText();
extern M2C_UNK initTextLabel();
extern M2C_UNK formatString();
extern M2C_UNK allocateObject();
extern M2C_UNK sub_08009284();
extern u8 gButtonPromptFont[];
extern s32 gLevelFinishedMessage;
extern s32 D_0805DDCC;
extern s32 D_0805DE14;
extern s32 D_0805DE1C;
extern s32 D_0805DE38;

/**
 * Handles HUD messages/events (show/hide, set values, create widgets, update
 * gem counter text and level-finished notification) based on message type/id.
 */
void handleHudMessage(u8 *hud, s32 *msg) {
    u8 sp[0x40];
    s32 idx;
    s32 v;
    if (msg[0] != 2) return;
    idx = msg[1];
    if ((u32)idx > 9) return;
    switch (idx) {
    case 0:
        if (*(u8 *)(hud + 0x68) != 0)
            goto set_fa;
        goto end;
    set_fa:
        *(s32 *)(hud + 0x4C) = 0xFA;
        goto end;
    case 1:
        *(s32 *)(hud + 0x4C) = 0;
        goto end;
    case 3:
        *(s32 *)(hud + 0x3C) = msg[2];
        *(s32 *)(hud + 0x4C) = 0xFA;
        *(u8 *)(hud + 0x68) = 1;
        goto end;
    case 6:
        {
            s32 *p = (s32 *)msg[2];
            s32 a = allocateObject(0x18);
            s32 r = sub_08009284(a, p + 1, p[0]);
            *(s32 *)(hud + 0x40) = r;
            sub_080091D0(r, 2, p[0]);
            goto end;
        }
    case 7:
        sub_080091CC(*(s32 *)(hud + 0x40), 0);
        goto end;
    case 2:
        {
            s32 *p = (s32 *)msg[2];
            *(s32 *)(hud + 0x60) = p[1];
            *(s32 *)(hud + 0x64) = p[2];
            v = getCurrentWorld(getGameProgress());
            if (v == 4) {
                s32 f = p[3];
                if (f == 0x16) {
                    s32 x = sub_08014BE8(getGameProgress(), 4, 0xE, 0);
                    if (x <= 1) {
                        *(s32 *)(hud + 0x60) = 0xE;
                        v = 4;
                        goto store_v;
                    }
                    *(s32 *)(hud + 0x60) = 0;
                    *(s32 *)(hud + 0x5C) = 0;
                    goto finish;
                }
                if (f != 0x17) goto store_v;
                *(s32 *)(hud + 0x5C) = 3;
                goto finish;
            } else {
                s32 f = p[3];
                if (f != 0x16) goto check_17;
                *(s32 *)(hud + 0x5C) = v + 1;
                goto finish;
            check_17:
                if (f != 0x17) goto store_v;
                *(s32 *)(hud + 0x5C) = v - 1;
                goto finish;
            }
        store_v:
            *(s32 *)(hud + 0x5C) = v;
        finish:
            *(s32 *)(hud + 0x50) = 0x32;
            *(s32 *)(hud + 0x4C) = 0x32;
            goto end;
        }
    case 4:
        *(s32 *)(hud + 0x54) = 0x64;
        goto end;
    case 8:
        *(s32 *)(hud + 0x74) = msg[2];
        {
            s32 a = allocateObject(0x28);
            s32 b = initSpriteAnimation(allocateObject(0x3C), D_0805DE38);
            *(s32 *)(hud + 0x20) = initSprite(a, b, (s32)&D_0805DE14);
            formatString(sp, (s32)&D_0805DDCC, *(s32 *)(hud + 0x78), *(s32 *)(hud + 0x74));
            *(s32 *)(hud + 0x24) = initTextLabel(allocateObject(0x128), (s32)sp, (s32)&D_0805DE1C, (s32)gButtonPromptFont);
        }
        goto end;
    case 9:
        if (*(s32 *)(hud + 0x20) == 0) goto end;
        *(s32 *)(hud + 0x78) = *(s32 *)(hud + 0x78) + 1;
        if (*(s32 *)(hud + 0x78) == *(s32 *)(hud + 0x74))
            sendGameMessage((s32)&gLevelFinishedMessage);
        formatString(sp, (s32)&D_0805DDCC, *(s32 *)(hud + 0x78), *(s32 *)(hud + 0x74));
        setTextLabelText(*(s32 *)(hud + 0x24), (s32)sp);
        goto end;
    }
end:
    return;
}
