void updateLevelObject(void *);
s32 getScriptState(void *);
void setSpriteFrame(void *, s32);
extern u8 gInput[];
extern u8 gScriptController[];

typedef struct { u8 pad[0x15]; u8 count; } Info;
typedef struct { u8 pad[8]; Info *info; s32 cur; } Anim;

void sub_08022344(u8 *arg0) {
    if ((gInput[0xC] & 1) && getScriptState(gScriptController) == 4) {
        Anim *a = *(Anim **)(arg0 + 0x1C0);
        s32 cur = a->cur;
        if (cur == a->info->count - 1)
            setSpriteFrame(a, 0);
        else
            setSpriteFrame(a, cur + 1);
    }
    updateLevelObject(arg0);
}
