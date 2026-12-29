typedef struct { s32 x, y; } Vec2;
struct Spr { u8 pad[0x38]; };
struct C90 { u8 pad[8]; s32 unk8, unkC, unk10; struct Spr s14, s4C, s84, sBC; };
extern u8 gSpriteDefaultScale[];
extern u8 gMpMatchState[];
extern s32 sub_08F6EB3C(void *);
extern void sub_08F74C90(struct C90 *);
extern void sub_08F754A4(void *dst, void *p, s32 n);
extern void sub_08F7065C(void *dst, void *sp, void *p1, void *p2, s32 arg4);

void sub_08F72BDC(struct C90 *o) {
    sub_08F74C90(o);
    {
        Vec2 p = {0, 0};
        Vec2 sp;
        s32 n;
        p.x = o->unkC >> 8;
        p.y = o->unk10 >> 8;
        n = sub_08F6EB3C(gMpMatchState);
        sub_08F754A4(&sp, &p, n);
        sub_08F7065C(&o->s84, &sp, gSpriteDefaultScale, gSpriteDefaultScale, o->unk8);
        sub_08F7065C(&o->sBC, &sp, gSpriteDefaultScale, gSpriteDefaultScale, o->unk8);
    }
}
