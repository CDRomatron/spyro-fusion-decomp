typedef struct { u8 a:1, b:1, c:1, d:5; } Flags;
extern u8 D_0805E368[];
void removeObject(void *);
void playSpriteAnimation(void *, s32, s32);
void setInterpPosition(void *, s32);
void *getSoundPlayer(void);
void playSound(void *, void *, s32);

void sub_080214E4(u8 *o) {
    s32 t;
    t = *(s32 *)(*(u8 **)(o + 0x1DC) + 4);
    if (t == 0) {
        removeObject(o);
    } else {
        playSpriteAnimation(*(void **)(o + 0x1C0), t, 0);
        ((Flags *)(o + 0x15C))->b = 0;
        setInterpPosition(*(void **)(o + 0x1BC), (s32)D_0805E368);
        setInterpPosition((u8 *)*(void **)(o + 0x1BC) + 0x18, (s32)D_0805E368);
    }
    if (*(s32 *)(o + 0x1E0) != 0) {
        playSound(getSoundPlayer(), *(void **)(o + 0x1E0), 0x100);
        *(s32 *)(o + 0x1E0) = 0;
    }
}
