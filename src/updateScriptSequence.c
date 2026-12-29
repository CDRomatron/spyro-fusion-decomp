typedef struct { s16 a, b; s32 size; } ScriptDataDesc;
typedef struct {
    u8 *descriptor;
    u8 pad04[0x34];
    s16 f38;
    s16 f3A;
    s32 f3C;
    s16 f40;
    s16 f42;
    s32 f44;
    u8 pad48[0x14];
    u8 *linkedObj;
    u8 *scriptData;
    u8 pad64[4];
    s32 state;
    s32 subState;
    s32 timer;
} ScriptSequence;
extern u32 gScriptController;
extern u8 gInput[];
extern s32 getScriptState(u32 *);
extern s32 getScriptSubState(u32 *);
extern void setScriptState(u32 *, s32);
extern void setScriptProgress(u32 *, s32);
extern s32 getScriptProgress(u32 *);
extern void sub_0800027C(u8 *, s32, s32);
extern void sub_08028A88(u8 *);

/**
 * Advances a script-driven sequence object each frame.
 * When the global script state or sub-state changes, copies the corresponding
 * descriptor-selected data into this object, drives a small state machine for
 * timed waits and button-driven progress, then runs the common object update.
 */
void updateScriptSequence(ScriptSequence *obj) {
    s32 value;
    if (getScriptState(&gScriptController) != obj->state) {
        ScriptDataDesc *desc = (ScriptDataDesc *)((u8 *)obj->descriptor + 0x38);
        u8 *dst = (u8 *)obj + ((s16 *)obj->descriptor)[0x1C];
        value = getScriptState(&gScriptController);
        sub_0800027C(dst, value, desc->size);
    }
    if (getScriptSubState(&gScriptController) != obj->subState) {
        s16 *subDesc = (s16 *)((u8 *)obj->descriptor + 0x40);
        u8 *dst = (u8 *)obj + subDesc[0];
        value = getScriptSubState(&gScriptController);
        sub_0800027C(dst, value, *(s32 *)((u8 *)subDesc + 4));
    }
    if (*(s32 *)((u8 *)obj->linkedObj + 0x10) == 0)
        setScriptState(&gScriptController, 6);
    switch (obj->state - 1) {
    case 0:
        if (obj->timer <= 0) setScriptState(&gScriptController, 2);
        else obj->timer--;
        break;
    case 1:
        break;
    case 2:
        if (gInput[0xC] & 1) {
            setScriptState(&gScriptController, 4);
            setScriptProgress(&gScriptController, *(s32 *)((u8 *)obj->scriptData + 0xC));
        }
        break;
    case 3:
        if (getScriptProgress(&gScriptController) == 0)
            setScriptState(&gScriptController, 3);
        break;
    case 4:
        if (obj->timer <= 0) setScriptState(&gScriptController, 7);
        else obj->timer--;
        break;
    case 5:
        if (obj->timer > 0) obj->timer--;
        else setScriptState(&gScriptController, 7);
        break;
    }
    (void)*(volatile s32 *)&obj->state;
    sub_08028A88((u8 *)obj);
}
