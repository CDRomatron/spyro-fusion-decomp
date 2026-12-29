void sub_080121D8(void *);
void sub_0801212C(void *);
s32 getObjectListItem(s32, s32);
void sub_0801B2A4(s32, s32);
void appendToObjectList(s32, s32);
void sub_080290E4(s32);

void sub_08012370(void *o) {
    sub_080121D8(o);
    sub_0801212C(o);
}

void sub_08012380(s32 *o) {
    s32 t = getObjectListItem(o[1], 0);
    sub_0801B2A4(o[1], 0);
    appendToObjectList(o[1], t);
}

void sub_080123A0(s32 *o, s32 a) {
    appendToObjectList(o[2], a);
}

void sub_080123AC(s32 *o, s32 a) {
    sub_080290E4(a);
    appendToObjectList(o[1], a);
}
