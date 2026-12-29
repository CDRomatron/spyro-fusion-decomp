/* identical to sub_08000798 (matched), with its names changed by decompdecomp */
void updateLevelObject(void);
void sub_08024B10(u8 *arg0) { updateLevelObject(); }

void sub_080070F0(void);
void sub_08007130(s32);
s32 getObjectListItem(s32, s32);
s32 getObjectsOfType(s32);
void sub_0801FA44(s32);
void sub_080289B4(void);
void sub_08000890(void) {
    s32 t;
    sub_080289B4();
    t = getObjectListItem(getObjectsOfType(0), 0);
    sub_08007130(9);
    sub_0801FA44(t);
    sub_080070F0();
}
