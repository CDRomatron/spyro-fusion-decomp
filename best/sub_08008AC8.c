extern u8 D_02001FB0[];
struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
void sub_08014F20(void);
void sub_08014A3C(void);
void sub_08019894(void *, s32);

void sub_08008AC8(void *arg0, s32 arg1) {
    struct VObj *o;
    *(void **)arg0 = D_02001FB0;
    o = *(struct VObj **)((u8 *)arg0 + 0x3C);
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    o = *(struct VObj **)((u8 *)arg0 + 0x40);
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    o = *(struct VObj **)((u8 *)arg0 + 0x38);
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    sub_08014F20();
    sub_08014A3C();
    sub_08019894(arg0, arg1);
}
