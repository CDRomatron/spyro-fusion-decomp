
s32 sub_08014B8C(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0xC4) > 0) r = 1;
    return r;
}

s32 sub_08014BA0(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x7C) > 0) r = 1;
    return r;
}

void sub_08014BD4(u8 *o, u32 v) {
    if (v <= 1) *(u32 *)(o + 0x20) = v;
    else *(u32 *)(o + 0x20) = 0;
}

extern void *D_02002B20;
extern void *D_020069F8;
extern void *gBaseObjectVtable;
void sub_08014078(void *);
void sub_08014098(void *);
void sub_0801B634(void *);
void sub_08036DB4(void *);

typedef struct { void *vt; } Base09;

void sub_08014184(Base09 *o, s32 flags) {
    o->vt = D_02002B20;
    sub_08014078(o);
    sub_08014098(o);
    sub_0801B634(o);
    D_020069F8 = 0;
    o->vt = gBaseObjectVtable;
    if (flags & 1)
        sub_08036DB4(o);
}
