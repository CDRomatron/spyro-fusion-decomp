s32 getRandomNumber(void);
void sub_08000278(void *, s32);
void sub_08003C54(u8 *);

/**
 * Picks a random option slot (0-7) for this object, respecting the current
 * slot-availability flags and the previous/current slot indices. Calls the
 * fallback/advance helper when the chosen slot passes the direction check.
 */
void selectRandomOptionSlot(u8 *self) {
    s32 preferHigher = 0;
    s32 candidate;
    if (*(s32 *)(self + 0x1E0) > *(s32 *)(self + 0x1DC)) preferHigher = 1;
    if (preferHigher != 0) {
        u8 *slots = self + 0x1F1;
        u32 allSlotsFull;
        u8 flag;
        s32 randomValue, slotIndex;
        flag = *(u8 *)(self + 0x1F9);
        candidate = 0 - (s32)flag;
        candidate |= flag;
        allSlotsFull = (u32)candidate >> 31;
        if (*(u8 *)(self + 0x1FA) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FB) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FC) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FD) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FE) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FF) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x200) == 0) allSlotsFull = 0;
        if (allSlotsFull != 0) {
            u8 *method = *(u8 **)self;
            method += 0xC8;
            sub_08000278(self + *(s16 *)method, *(s32 *)(method + 4));
        }
    loop1:
        randomValue = getRandomNumber();
        candidate = randomValue / 8;
        candidate = randomValue - candidate * 8;
        slotIndex = candidate + 8;
        if (*(u8 *)(slots + slotIndex) != 0 && allSlotsFull == 0 && candidate != *(s32 *)(self + 0x1DC)) goto loop1;
        if (candidate <= *(s32 *)(self + 0x1DC)) sub_08003C54(self);
    } else {
        u8 *slots = self + 0x1F1;
        u32 allSlotsFull;
        u8 flag;
        s32 randomValue, slotIndex;
        flag = *(u8 *)(self + 0x1F9);
        candidate = 0 - (s32)flag;
        candidate |= flag;
        allSlotsFull = (u32)candidate >> 31;
        if (*(u8 *)(self + 0x1FA) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FB) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FC) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FD) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FE) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x1FF) == 0) allSlotsFull = 0;
        if (*(u8 *)(self + 0x200) == 0) allSlotsFull = 0;
        if (allSlotsFull != 0) {
            u8 *method = *(u8 **)self;
            method += 0xC8;
            sub_08000278(self + *(s16 *)method, *(s32 *)(method + 4));
        }
    loop2:
        randomValue = getRandomNumber();
        candidate = randomValue / 8;
        candidate = randomValue - candidate * 8;
        slotIndex = candidate + 8;
        if (*(u8 *)(slots + slotIndex) != 0 && allSlotsFull == 0 && candidate != *(s32 *)(self + 0x1DC)) goto loop2;
        if (candidate >= *(s32 *)(self + 0x1DC)) sub_08003C54(self);
    }
}
