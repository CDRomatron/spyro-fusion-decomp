void sub_08005E58(void);
void sub_0803C538(void) { sub_08005E58(); }

struct VObj2 { void *vt; u8 pad[0xC]; u8 active; };
struct S3510 { u8 pad[0x258]; struct VObj2 *a; struct VObj2 *b; };
extern u8 D_0829E658[];
void sub_0801E244(void *);
void playSpriteAnimation(void *, void *, s32);
void sub_08035188(struct S3510 *o) {
    sub_0801E244(o);
    playSpriteAnimation(*(void **)((u8 *)o->b + 0x1C0), D_0829E658, 0);
}

extern void *D_020097D8;
extern u8 D_020097DC[];
void sub_08034C88(void);
void sub_08034B98(void) {
    D_020097D8 = D_020097DC;
    sub_08034C88();
}

void sub_08000240(s32, void *, s32);
void sub_08034B80(void) {
    sub_08000240(0x05000000, D_020097D8, 0x400);
}
