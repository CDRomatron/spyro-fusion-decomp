void updateScriptSequence(void *);
void sub_08005D40(void *);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);
extern u8 D_080E899C[];
struct S6C04 { u8 pad[0xC]; u8 flags; };
extern struct S6C04 gInput;
s32 getScriptState(void *);
s32 modulo(s32, s32);
void sub_08017674(void *);
void updateLevelObject(void *);
extern s32 gFrameCounter;
extern s32 D_0805E0C4[];

struct PtrList { s32 *items; s32 cap; s32 count; };

void sub_080179E0(struct PtrList *l, s32 x) {
    s32 i;
    for (i = 0; i < l->count; i++) {
        if (l->items[i] == x)
            break;
    }
    if (i < l->count) {
        l->count--;
        l->items[i] = l->items[l->count];
    }
}

s32 sub_08017ACC(s32 *arg0, s32 result) {
    s32 old, x, ret, mask;
    old = arg0[1];
    x = result ^ old;
    arg0[2] = old & x;
    arg0[3] = x & result;
    arg0[1] = result;
    ret = 0;
    mask = arg0[0];
    if (mask == (result & mask))
        ret = 1;
    return ret ^ 1;
}

void sub_08017550(u8 *arg0) {
    updateScriptSequence(arg0);
    switch (*(s32 *)(arg0 + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(arg0);
        if (gInput.flags & 1) {
            playSound(getSoundPlayer(), D_080E899C, 0x100);
        }
        break;
    }
}

void sub_080176E4(u8 *arg0) {
    switch (getScriptState((void *)0x02006924)) {
    case 1:
    case 3:
    case 4: {
        s32 *g = &gFrameCounter;
        s32 *tab = D_0805E0C4;
        s32 *t = &tab[*(s32 *)(arg0 + 0x1E4)];
        if (modulo(*g, *t) == 0) {
            sub_08017674(arg0);
        }
        break;
    }
    }
    updateLevelObject(arg0);
}
