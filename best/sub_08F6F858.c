typedef struct { u8 pad[4]; s32 shift; u8 pad2[8]; s32 val; } D;
extern D D_03001D28;
void sub_08F6C05C(s32, u16);
void sub_08F6D204(void *, s32, s32);

void sub_08F6F858(u8 *o, u8 idx, s32 v) {
    u32 lo26, hi26, s28, hi28;
    lo26 = v & 0x1FF;
    hi26 = *(u16*)(o+0x26) & 0xFFFFFE00;
    *(u16*)(o+0x26) = hi26 | lo26;
    s28 = (D_03001D28.val << D_03001D28.shift) & 0x3FF;
    hi28 = *(u16*)(o+0x28) & 0xFFFFFC00;
    *(u16*)(o+0x28) = hi28 | s28;
    sub_08F6C05C(*(s32*)(o+0x24), *(u16*)(o+0x28));
    sub_08F6D204(&D_03001D28, *(s32*)(o+0x18) + (*(s32*)(o+0x10) * *(u8*)(*(u8**)(o+0) + idx)), *(s32*)(o+0x0C));
}
