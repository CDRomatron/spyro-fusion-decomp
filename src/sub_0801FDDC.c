typedef struct { s16 off; s16 pad; s32 fn; } Entry;
typedef struct { Entry *vt; u8 pad4[0x264]; s32 f268; } Outer;
extern s32 sub_08000278(void *, s32);
extern u8 sub_0800D92C(Outer *);
extern u8 sub_0800D94C(Outer *);
void sub_0801FDDC(Outer *o) {
    Entry *vt;
    vt = o->vt;
    sub_08000278((u8 *)o + vt[0x188 / 8].off, vt[0x188 / 8].fn);
    if (sub_0800D94C(o)) {
        vt = o->vt;
        sub_08000278((u8 *)o + vt[0x150 / 8].off, vt[0x150 / 8].fn);
    }
    if (sub_0800D92C(o)) {
        o->f268 = 4;
        vt = o->vt;
        sub_08000278((u8 *)o + vt[0x148 / 8].off, vt[0x148 / 8].fn);
    }
}
