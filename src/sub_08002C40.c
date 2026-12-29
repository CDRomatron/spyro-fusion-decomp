void sub_08002B34(void *);
void sub_08035840(void *, s32);
void playSpriteAnimation(s32, s32, s32);
void sub_080094BC(void *, s32);
s32 sub_080099A8(s32);
void sub_08002D8C(void *, s32);
s32 sub_080099B4(s32);

void sub_08002C40(s32 *o, s32 v) {
    *o = 0x02001378;
    sub_08002B34(o);
    sub_08035840(o, v);
}

void startLevelGateLightBlink(u8 *o, s32 v) {
    *(s32 *)(o + 0x210) = 0xA;
    *(s32 *)(o + 0x214) = v - 7;
    if (*(u8 *)(o + 0x1EC) != 0) {
        playSpriteAnimation(*(s32 *)(o + 0x1C0), 0x082E6684, 0);
    }
}

void sub_080030CC(u8 *o) {
    s32 *cnt = (s32 *)(o + 0x2AC);
    s32 i;
    if (*cnt > 0) *cnt = *cnt - 1;
    for (i = 0; i < *(s32 *)(*(void **)(o + 0x280) + 8); i++) {
        if (*cnt > 0 || (sub_080099A8(*(s32 *)(o + 0x1DC + i * 4)) << 24) != 0) {
            sub_080094BC(o, i);
        }
    }
}

void sub_08003188(u8 *o) {
    s32 ok = 1;
    s32 i;
    for (i = 6; i <= 0xB; i++) {
        if ((sub_080099B4(*(s32 *)(o + 0x1DC + i * 4)) << 24) == 0) {
            ok = 0;
            break;
        }
    }
    if (ok) sub_08002D8C(o, 3);
}
