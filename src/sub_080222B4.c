void updateScriptSequence(void *);
void sub_08005D40(void *);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);
extern u8 D_080E89CC[];
struct S6C04 { u8 pad[0xC]; u8 flags; };
extern struct S6C04 gInput;

void sub_080222B4(u8 *arg0) {
    updateScriptSequence(arg0);
    switch (*(s32 *)(arg0 + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(arg0);
        if (gInput.flags & 1) {
            playSound(getSoundPlayer(), D_080E89CC, 0x100);
        }
        break;
    }
}
