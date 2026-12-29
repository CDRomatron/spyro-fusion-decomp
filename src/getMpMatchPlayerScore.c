void sub_08F6EB58(u8 *o, s32 i, s32 v) {
    s32 off = i * 4;
    u8 *p = o + 0x74;
    s32 *q = (s32 *)(p + off);
    if (v < 0) v = 0;
    if (v > 0x64) v = 0x64;
    *q = v;
}

typedef struct { u8 pad[0x74]; s32 arr[1]; } Obj74;
s32 getMpMatchPlayerScore(Obj74 *o, s32 i) { return o->arr[i]; }

s32 getMpMatchPlayerCount(u8 *o);
s32 getPlayerLives(u8 *o, s32 i);
s32 sub_08F6EB7C(u8 *arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    var_r6 = 0;
    var_r7 = -1;
    var_r5 = 0;
    goto check;
body:
    if ((getMpMatchPlayerScore(arg0, var_r5) > 0) && (getPlayerLives(arg0, var_r5) != 0)) {
        var_r6 += 1;
        var_r7 = var_r5;
    }
    var_r5++;
check:
    if (var_r5 < getMpMatchPlayerCount(arg0)) goto body;
    if (var_r6 > 1) return -1;
    return var_r7;
}

typedef struct { u8 pad[0x60]; s32 cnt; u8 pad2[0x10]; s32 a[4]; s32 b[4]; } O1C04;
void sub_08F6EBDC(O1C04 *o, s32 *arg1) {
    s32 v;
    s32 idx;
    if (arg1[0] == 2) {
        idx = arg1[2];
        switch (arg1[1]) {
        case 0:
            v = o->a[idx] - 1;
            if (v < 0) v = 0;
            o->a[idx] = v;
            o->cnt++;
            break;
        case 1:
            v = o->b[idx] + 1;
            if (v > 5) v = 5;
            o->b[idx] = v;
            break;
        }
    }
}
