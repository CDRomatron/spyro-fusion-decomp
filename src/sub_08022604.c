extern s32 calcScriptFrameIndex(void *, s32);
extern s32 getScriptState(s32);
extern void setScriptState(s32, s32);
extern void setScriptProgress(s32, s32);
extern s32 getScriptTotal(s32);
extern s32 getScriptProgress(s32);
extern void sub_08022548(u8 *, s32);
extern void setSpriteFrame(void *, s32);
extern void updateLevelObject(u8 *);

void sub_08022604(u8 *arg0) {
    s32 lst = 0x02006924;
    s32 t = getScriptProgress(lst);
    if (t >= getScriptTotal(lst)) {
        setScriptProgress(lst, getScriptTotal(lst) - 1);
        setScriptState(lst, 5);
    } else if (getScriptState(lst) != *(s32*)(arg0 + 0x1DC)) {
        sub_08022548(arg0, getScriptState(lst));
    }
    if (*(s32*)(arg0 + 0x1DC) == 4) {
        s32 lst2 = 0x02006924;
        void **p;
        s32 v;
        t = (s32)(arg0 + 0x1C0);
        p = (void**)t;
        v = calcScriptFrameIndex(lst2, *(u8*)(((void**)p[0])[2] + 0x15));
        setSpriteFrame(p[0], v);
    }
    updateLevelObject(arg0);
}
