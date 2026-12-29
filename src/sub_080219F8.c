extern s32 calcScriptFrameIndex(void *, s32);
s32 getScriptState(void *);
void setScriptState(void *, s32);
void setScriptProgress(void *, s32);
s32 getScriptTotal(void *);
s32 getScriptProgress(void *);
void sub_0802193C(void *, s32);
void setSpriteAnimationMode(void *, s32);
void playSpriteAnimation(void *, void *, s32);
void setSpriteFrame(void *, s32);
void updateLevelObject(void *);

void sub_080219F8(u8 *o) {
    s32 a, b, v;
    u8 *p, *ch;
    void *gp;
    a = getScriptProgress((void *)0x02006924);
    if (a >= getScriptTotal((void *)0x02006924)) {
        setScriptProgress((void *)0x02006924, getScriptTotal((void *)0x02006924) - 1);
        setScriptState((void *)0x02006924, 5);
    } else if (getScriptState((void *)0x02006924) != *(s32 *)(o + 0x1DC)) {
        b = getScriptState((void *)0x02006924);
        sub_0802193C(o, b);
    }
    switch (*(s32 *)(o + 0x1DC)) {
    case 4:
        gp = (void *)0x02006924;
        ch = *(u8 **)(o + 0x1C0);
        ch = *(u8 **)(ch + 8);
        v = calcScriptFrameIndex(gp, *(u8 *)(ch + 0x15));
        setSpriteFrame(*(u8 **)(o + 0x1C0), v);
        break;
    case 5:
        p = *(u8 **)(o + 0x1C0);
        if (*p != 0) {
            playSpriteAnimation(p, (void *)0x082A1BF0, 0);
            setSpriteFrame(*(u8 **)(o + 0x1C0), 0x12);
        }
        break;
    case 6:
        p = *(u8 **)(o + 0x1C0);
        if (*p != 0) {
            playSpriteAnimation(p, (void *)0x082A1BD8, 0);
            setSpriteAnimationMode(*(u8 **)(o + 0x1C0), 0);
        }
        break;
    }
    updateLevelObject(o);
}
