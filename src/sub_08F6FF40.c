s32 getMultibootLinkLocalPlayerId(void);
s32 sub_08F6CDB8(void);
void *allocateMpObject(s32);
s32 sub_08F6F5F4(void *, s32, s32);
s32 sub_08F709D0(void *, s32, s32);
s32 sub_08F70A48(void *, s32, s32);
s32 sub_08F71208(void *, s32, s32);
s32 sub_08F743EC(void *, s32, s32);
s32 sub_08F74818(void *, s32, s32);
s32 sub_08F6FF40(u32 p, u32 type) {
    s32 a = getMultibootLinkLocalPlayerId();
    s32 b = sub_08F6CDB8();
    switch (type) {
    case 2: return sub_08F6F5F4(allocateMpObject(0xBC), a, b);
    case 3: return sub_08F709D0(allocateMpObject(0xBC), a, b);
    case 4: return sub_08F70A48(allocateMpObject(0xBC), a, b);
    case 5: return sub_08F743EC(allocateMpObject(0xBC), a, b);
    case 6: return sub_08F71208(allocateMpObject(0xC0), a, b);
    case 7: return sub_08F74818(allocateMpObject(0xBC), a, b);
    }
    return 0;
}
