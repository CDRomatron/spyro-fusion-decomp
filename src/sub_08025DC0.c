typedef struct { s32 a, b; } Pair8;
extern const Pair8 D_0805E5B8, D_0805E5C0;
extern u8 gButtonPromptFont[];
void *getGameProgress(void);
u8 hasCompleteCollection(void *);
extern void sub_0800C010(void *, u8, void *);
void drawScreenObjects(void *);

void sub_08025DC0(u8 *o) {
    if (*(s32 *)(o + 0x40) > 1 || hasCompleteCollection(getGameProgress())) {
        Pair8 a = D_0805E5B8;
        Pair8 b = D_0805E5C0;
        sub_0800C010(gButtonPromptFont, 0x86, &a);
        sub_0800C010(gButtonPromptFont, 0x87, &b);
    }
    drawScreenObjects(o);
}
