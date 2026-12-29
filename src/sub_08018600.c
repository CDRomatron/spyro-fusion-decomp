void sub_080070E4(void);
void sub_08007130(s32);
s32 getObjectListItem(s32, s32);
s32 getObjectsOfType(s32);
void sub_0801FA50(s32);
void sub_080289B4(void);

void sub_08018600(void) {
    s32 temp_r4;
    sub_080289B4();
    temp_r4 = getObjectListItem(getObjectsOfType(0), 0);
    sub_08007130(8);
    sub_0801FA50(temp_r4);
    sub_080070E4();
}
