extern void playSpriteAnimation(void *, void *, s32);
extern void *sub_0801D318(void *);
extern void sub_0801D3C8(void *, s32, u8);
extern void applyObjectStateById(u8 *, s32, u8);
extern void sub_0801D438(void *, s32);
extern void sub_0801D9AC(void *, s32);
typedef struct { s32 a; s32 b; s32 c; } Copy3;

void sub_08020370(void *arg0)
{
    void *r;
    Copy3 *dst;
    Copy3 *src;
    if ((*((u8 *) (((u8 *) arg0) + 0x290))) != 0) {
        playSpriteAnimation(*((void **) ((*((void **) (0x258 + ((u8 *) arg0)))) + 0x1C0)), (void *) 0x082F0050, 0);
    } else {
        playSpriteAnimation(*((void **) ((*((void **) (((u8 *) arg0) + 0x258))) + 0x1C0)), (void *) 0x082EFF30, 0);
    }
    r = sub_0801D318(arg0);
    dst = (Copy3 *) (((u8 *) arg0) + 0x1A0);
    src = (Copy3 *) r;
    *dst = *src;
    sub_0801D438(arg0, 2);
    sub_0801D9AC(arg0, 2);
    applyObjectStateById(arg0, 2, 0);
    sub_0801D3C8(arg0, 2, *((u8 *) (((u8 *) arg0) + 0x290)));
    *((s32 *) (((u8 *) arg0) + 0x1E4)) = 1;
}
