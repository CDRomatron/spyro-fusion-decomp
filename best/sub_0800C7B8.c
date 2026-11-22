typedef struct { u8 a:3; u8 b:1; u8 c:4; } Bits_;
void sub_08000278(u8 *, s32);
void sub_0800C9E8(u8 *);
void sub_0802F3B8(u8 *);

static inline u8 *VB_(u8 *o, s32 off) { return *(u8 **)o + off; }
static inline void CV_(u8 *o, u8 *v) { sub_08000278(o + *(s16 *)v, *(s32 *)(v + 4)); }

void sub_0800C7B8(u8 *o) {
    s32 i;
    ((Bits_ *)(o + 0x15D))->b = 0;
    CV_(o, VB_(o, 0x68));
    for (i = 0; i < *(s32 *)(o + 0xA4); i++)
        *(o + 0x94 + i) = 0;
    *(s32 *)(o + 0xA4) = 0;
    *(s32 *)(o + 0xA8) = 0;
    *(s32 *)(o + 0xB4) = 0;
    *(s32 *)(o + 0xAC) = 0;
    *(s32 *)(o + 0xB0) = 0;
    sub_0800C9E8(o);
    {
        s32 off = 0xC4 * 2;
        *(s32 *)(o + off) = *(s32 *)(o + 0x178) - *(s32 *)(o + 0x180);
        off += 4;
        *(s32 *)(o + off) = *(s32 *)(o + 0x17C) - *(s32 *)(o + 0x184);
        off -= 8;
        *(s32 *)(o + off) = *(s32 *)(o + 0x178);
        *(s32 *)(o + off + 4) = *(s32 *)(o + 0x17C);
    }
    CV_(o, VB_(o, 0x70));
    CV_(o, VB_(o, 0x78));
    CV_(o, VB_(o, 0x80));
    for (i = 0; i < *(s32 *)(o + 0x148); i++)
        sub_0802F3B8(o + 0xB8 + i * 8);
    for (i = 0; i < *(s32 *)(o + 0x148); i++)
        *(o + 0x138 + i) = 0;
    *(s32 *)(o + 0x148) = 0;
    *(s32 *)(o + 0x14C) = 0;
    *(s32 *)(o + 0x158) = 0;
    *(s32 *)(o + 0x150) = 0;
    *(s32 *)(o + 0x154) = 0;
}
