struct E34CChild { u8 pad[0x1C0]; void *ptr; };
typedef struct { u8 pad[0x25C]; struct E34CChild *child; } OE190;
extern u8 D_0829E610[];
extern void sub_080070E4(s32);
extern void playSpriteAnimation(void *, void *, s32);
extern void sub_0801D8F8(void *);
void sub_0801E190(OE190 *arg0) {
    sub_080070E4(0);
    if (arg0->child != NULL) {
        playSpriteAnimation(arg0->child->ptr, D_0829E610, 0);
    }
    sub_0801D8F8(arg0);
}
