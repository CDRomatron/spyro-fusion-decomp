/* identical to sub_08016EB4 (matched), with its names changed by decompdecomp */
void updateLevelObject(void *);
s32 divide(s32, s32);
s32 getScriptState(s32);
s32 getScriptTotal(s32);
s32 getScriptProgress(s32);
void sub_08017334(void *, s32);
void sub_0802B09C(s32, s32);

static inline s32 Id(s32 x) { return x; }

void sub_08017400(u8 *o) {
    s32 t, a, b, v;
    if (getScriptState(0x02006924) != *(s32 *)(o + 0x1DC))
        sub_08017334(o, getScriptState(0x02006924));
    t = *(s32 *)(o + 0x1DC);
    if (t == 4) goto c4;
    if (t > 4) goto end;
    if (t != 3) goto end;
    sub_0802B09C(*(s32 *)(o + 0x1C0), 0x64);
    goto end;
c4:
    a = getScriptProgress(0x02006924);
    b = getScriptTotal(0x02006924);
    v = divide(a, b);
    v = Id(0x64 * v);
    sub_0802B09C(*(s32 *)(o + 0x1C0), v + 0x32);
end:
    updateLevelObject(o);
}
