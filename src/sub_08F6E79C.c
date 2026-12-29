void _call_via_r2_08F6D45C(u8 *, s32, s32);
void sub_08F6E968(u8 *);
s32 sub_08F6EB20(u8 *);
s32 getMpMatchPlayerScore(u8 *, s32);
s32 getPlayerLives(u8 *, s32);
void appendToMpObjectList(u8 *, s32);
s32 sub_08F72C40(u8 *);
s32 sub_08F72C44(u8 *);
void sub_08F73958(u8 *);
u8 sub_08F73994(u8 *);
s32 sub_08F74C2C(s32, s32, s32);
extern u8 gMpMatchState[];

u8 sub_08F6E79C(u8 *arg0, s32 arg1) {
    u8 *d;
    s32 v, r;

    d = gMpMatchState;
    if (getMpMatchPlayerScore(d, sub_08F72C40(arg1)) == 0 || getPlayerLives(d, sub_08F72C40(arg1)) == 0) {
        v = sub_08F72C40(arg1);
        if (v == sub_08F6EB20(d)) sub_08F6E968(arg0);
        sub_08F73958(arg1);
        if (sub_08F73994(arg1) != 0) {
            appendToMpObjectList(arg0 + 0x30, sub_08F74C2C(1, sub_08F72C44(arg1), (s32)(arg0 + 0x20)));
            if (arg1 != NULL) {
                u8 *vt = *(u8 **)arg1;
                s32 off = *(s16 *)(vt + 8);
                _call_via_r2_08F6D45C(arg1 + off, 3, *(s32 *)(vt + 0xC));
            }
            return 1;
        }
    }
    return 0;
}
