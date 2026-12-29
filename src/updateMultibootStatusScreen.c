typedef struct {
    u8 pad[0x38];
    s32 transfer;
    s32 pad3C;
    s32 count;
    s32 lastState;
    s32 messageIds[4];
    s32 statusMessageId;
} MultibootStatusScreen;

extern s32 D_02000E94[];
extern s32 D_02000EA0[];
extern u8 gInput[];

s32 sub_0801A184(s32, s32);
s32 sub_0801A190(s32);
void sub_0801A288(s32);
void sub_0801A2D4(s32);
void sub_08019870(void *);
s32 getLocalizedString(s32);

/**
 * Updates the multiboot connection status screen: polls the transfer state,
 * refreshes status text when the state changes or stabilizes, and starts the
 * transfer when the player confirms while connected.
 */
void updateMultibootStatusScreen(MultibootStatusScreen *screen)
{
    if (sub_0801A190(screen->transfer) != 5) {
        s32 framesInState;
        sub_0801A288(screen->transfer);
        if (screen->lastState == sub_0801A190(screen->transfer)) {
            framesInState = screen->count + 1;
        } else {
            screen->lastState = sub_0801A190(screen->transfer);
            framesInState = 0;
        }
        screen->count = framesInState;
        if (*(vs32 *)&screen->count > 0x13) {
            s32 i = 0;
            s32 *nameTable = D_02000E94;
            s32 *dst = screen->messageIds;
            do {
                s32 stringId;
                if (i > 0) {
                    stringId = nameTable[sub_0801A184(screen->transfer, i)];
                } else {
                    stringId = nameTable[2];
                }
                dst[0] = getLocalizedString(stringId);
                if (i + 1 > 0) {
                    stringId = nameTable[sub_0801A184(screen->transfer, i + 1)];
                } else {
                    stringId = nameTable[2];
                }
                dst[1] = getLocalizedString(stringId);
                dst += 2;
                i += 2;
            } while (i <= 3);
            {
                s32 *statusTable = D_02000EA0;
                screen->statusMessageId = getLocalizedString(statusTable[sub_0801A190(screen->transfer)]);
            }
        }
        if (sub_0801A190(screen->transfer) > 2) {
            s32 *statusTable = D_02000EA0;
            screen->statusMessageId = getLocalizedString(statusTable[sub_0801A190(screen->transfer)]);
        }
        if (sub_0801A190(screen->transfer) == 2 && screen->count > 0x13 && (gInput[0xC] & 1))
            sub_0801A2D4(screen->transfer);
    }
    sub_08019870(screen);
}
