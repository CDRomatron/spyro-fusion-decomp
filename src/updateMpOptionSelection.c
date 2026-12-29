extern s32 gMpSpriteDataBase;
extern u8 D_0200E79C[];
extern u8 D_0200E7A0[];

typedef struct Sub {
    u8 b0;
    u8 pad1[3];
    s32 f4;
    s32 f8;
    u8 padC[0x38 - 0xC];
    s32 f38;
    u8 pad3C[0x60 - 0x3C];
    s32 f60;
    u8 pad64[0x70 - 0x64];
} Sub;

typedef struct Obj {
    u8 pad0[0x14];
    Sub a;
    Sub b;
    s32 t2[12];
    s32 t1[6];
} Obj;

s32 getMpSpriteDataPtr(s32, s32);
void setMpSpriteDataPtr(Sub *, s32);
void setMpSpriteAnimationMode(Sub *, s32);
void playMpSpriteAnimation(Sub *, s32, s32);

/*
 * Handles left/right input for a six-option multiplayer selection object.
 * Finds the currently displayed option, selects the next option/animation based
 * on D-pad input and current state, updates both sprite animations and playback
 * modes, then refreshes the companion sprite's data pointer from a table.
 */
void updateMpOptionSelection(Obj *obj, u8 *input) {
    s32 currentIndex = -1;
    s32 i = 0;
    Sub *mainSprite = &obj->a;
    Sub *companionSprite;
    s32 subField4;
    s32 subActive;
    s32 targetIndex;
    s32 animDirection;
    s32 altIndex;
    s32 playbackMode;
    s32 *globalPtr;
    Sub *companion;
    s32 currentAnim;
    s32 candidateAnim;

    candidateAnim = mainSprite->f8;
    if (candidateAnim == obj->t1[0]) {
        currentIndex = 0;
    } else {
    loop:
        i++;
        if (i <= 5) {
            currentAnim = mainSprite->f8;
            if (currentAnim == obj->t1[i])
                currentIndex = i;
            else
                goto loop;
        }
    }
    if (currentIndex == 5)
        return;
    companionSprite = &obj->a;
    subField4 = companionSprite->f4;
    subActive = obj->a.b0;
    targetIndex = -1;
    animDirection = 0;
    altIndex = targetIndex;
    playbackMode = 2;
    if (*input & 0x20) {
        if (currentIndex == 1 || currentIndex == 3)
            altIndex = 1;
        else
            targetIndex = 3;
    } else if (*input & 0x10) {
        if (currentIndex == 2 || currentIndex == 4)
            altIndex = 2;
        else
            targetIndex = 4;
    } else {
        switch (currentIndex) {
        case 2:
            targetIndex = 4;
            animDirection = 1;
            break;
        case 1:
            targetIndex = 3;
            animDirection = 1;
            break;
        case 3:
        case 4:
            if (subField4 != 1)
                playbackMode = 1;
        default:
            altIndex = 0;
            break;
        }
    }
    if (targetIndex != -1) {
        playMpSpriteAnimation(companionSprite, obj->t1[targetIndex], animDirection);
        playMpSpriteAnimation(&obj->b, obj->t2[targetIndex], animDirection);
    }
    if (playbackMode != 2) {
        setMpSpriteAnimationMode(&obj->a, playbackMode);
        setMpSpriteAnimationMode(&obj->b, playbackMode);
    }
    if (subActive != 0 && altIndex != -1) {
        playMpSpriteAnimation(&obj->a, obj->t1[altIndex], 0);
        playMpSpriteAnimation(&obj->b, obj->t2[altIndex], 0);
    }
    {
        s32 selectedFlag = obj->a.f60;
        s32 tableIndex;
        companion = &obj->b;
        globalPtr = &gMpSpriteDataBase;
        tableIndex = obj->a.f38;
        if (selectedFlag)
            setMpSpriteDataPtr(companion, getMpSpriteDataPtr(*globalPtr, D_0200E79C[tableIndex]));
        else
            setMpSpriteDataPtr(companion, getMpSpriteDataPtr(*globalPtr, D_0200E7A0[tableIndex]));
    }
}
