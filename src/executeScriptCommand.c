extern void sendGameMessage(s32);
extern s32 sub_0802318C(void *, s32);
extern void sub_08023274(void *, s32);
extern void sub_08023260(void *);
extern s32 getRandomNumber(void);
extern void sub_080232A8(void *, s32);
extern s32 getSoundPlayer(void);
extern void playSound(s32, s32, s32);
extern void sub_08029904(s32, s32);
extern void sub_08034D08(s32);
extern void sub_08034D60(s32);
extern void sub_08034DB8(s32);
extern s32 D_020070C4;

/**
 * Executes a single script command for a script context, dispatching by opcode and
 * updating the active script state/timers based on the command argument.
 */
void executeScriptCommand(u8 *ctx, u8 *cmd)
{
    switch (*(s32 *)(cmd + 4)) {
    case 0:
        sendGameMessage(*(s32 *)(cmd + 8));
        break;
    case 7:
        *(s32 *)(*(u8 **)(ctx + 0x14) + 0x10) = *(s32 *)(cmd + 8);
        break;
    case 9:
        if ((s8)sub_0802318C(ctx, *(s32 *)(cmd + 8)) == 0)
            break;
        (*(s32 *)(*(u8 **)(ctx + 0x14) + 4))--;
        break;
    case 10:
        if ((s8)sub_0802318C(ctx, *(s32 *)(cmd + 8)) != 0)
            break;
        (*(s32 *)(*(u8 **)(ctx + 0x14) + 4))--;
        break;
    case 3:
        if ((s8)sub_0802318C(ctx, *(s32 *)(cmd + 8)) != 0)
            break;
        (*(s32 *)(*(u8 **)(ctx + 0x14) + 4))++;
        break;
    case 8:
        if (*(s32 *)(ctx + 4) >= *(s32 *)(cmd + 8))
            break;
        (*(s32 *)(*(u8 **)(ctx + 0x14) + 4))--;
        break;
    case 4:
        if (!*(u8 *)(*(u8 **)(ctx + 0x14) + 8))
            break;
        (*(s32 *)(*(u8 **)(ctx + 0x14) + 4))++;
        break;
    case 2:
        sub_08023274(ctx, *(s32 *)(cmd + 8));
    case 5:
        *(s32 *)(*(u8 **)(ctx + 0x14) + 4) = 0;
        break;
    case 1:
        *(s32 *)(*(u8 **)(ctx + 0x14) + 0xC) = *(s32 *)(cmd + 8);
        break;
    case 16:
    {
        s32 value = D_020070C4;
        value += *(s32 *)(cmd + 8);
        *(s32 *)(ctx + 8) = value;
        break;
    }
    case 6:
        if (*(s32 *)(ctx + 0xC) < 0)
            break;
        sub_08023260(ctx);
        break;
    case 17:
    {
        s32 globalTime = D_020070C4;
        s32 value = *(s32 *)(ctx + 8);
        if (value > globalTime)
            sub_080232A8(ctx, value - globalTime);
        else
            sub_080232A8(ctx, 0);
        break;
    }
    case 18:
    {
        s32 random = getRandomNumber();
        s32 negative = random < 0;
        s32 value = random;
        if (negative)
            value += 255;
        value >>= 8;
        value <<= 8;
        value = random - value;
        sub_080232A8(ctx, value);
        break;
    }
    case 13:
        sub_08034D60(*(s32 *)(cmd + 8));
        break;
    case 14:
        sub_08034D08(*(s32 *)(cmd + 8));
        break;
    case 15:
        sub_08034DB8(*(s32 *)(cmd + 8));
        break;
    case 11:
    {
        s32 soundId = *(s32 *)(cmd + 8);
        s32 player = getSoundPlayer();
        playSound(player, soundId, 0x100);
        break;
    }
    case 12:
    {
        s32 soundId = *(s32 *)(cmd + 8);
        s32 player = getSoundPlayer();
        sub_08029904(player, soundId);
        break;
    }
    }
}
