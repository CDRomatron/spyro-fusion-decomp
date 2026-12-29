extern u8 D_0803CB54[];
void sub_0802E5E0(void);
void getGameProgress(void);
s32 getGemCount(void);
s32 countTypeEObjectInstances(void *);
void formatString(s32 *, s32, s32, s32);
void setTextLabelText(void *, s32 *);

void sub_08008D7C(u8 *o) {
    s32 buf[0x10];
    s32 t;
    sub_0802E5E0();
    getGameProgress();
    *(s32 *)(o + 0x198) = getGemCount();
    t = countTypeEObjectInstances(o);
    *(s32 *)(o + 0x194) = t;
    formatString(buf, (s32)&D_0803CB54, *(s32 *)(o + 0x190), t);
    o += 0x40;
    setTextLabelText(o, buf);
}
