typedef struct { s32 a, b, c, d; } E16;
extern E16 D_0805E018[];
extern u8 gScriptController[];
void sub_08005DD0(void *, s32);
void setScriptState(void *, s32);
void setInterpPosition(void *, E16 *);
struct O16B24 { u8 pad[0x44]; u8 x44[0x1C]; E16 *x60; u8 pad2[0xC]; s32 x70; s32 x74; };
void sub_08016B24(struct O16B24 *o, s32 n) {
    sub_08005DD0(o, n);
    switch (n) {
    case 1:
        o->x70 = 30;
        break;
    case 2:
        o->x60 = D_0805E018;
        setScriptState(gScriptController, 4);
        break;
    case 4:
        setInterpPosition(o->x44, &o->x60[o->x74]);
        break;
    case 5:
    case 6:
        o->x70 = 180;
        break;
    }
}
