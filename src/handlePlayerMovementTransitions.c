u32 _call_via_r1(void *, void *);
s32 sub_0800D8EC(void *);
s32 sub_0800D90C(void *);
s32 isOnGround(void *);
s32 canMoveUpward(void *);
void *getPlayerControlState(void *);

/**
 * Chooses the player's next movement action from ground/air state and control input, dispatching the
 * matching state-machine vtable handlers.
 */
void handlePlayerMovementTransitions(u8 *player) {
    u8 *vtableEntry;
    if (*(u8 *)(*(u32 *)(player + 0x1C0) + 0x28) != 0) {
        vtableEntry = *(u8 **)player;
        vtableEntry += 0xC8;
        if (!((_call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4)) >> 5) & 1)
            || ((sub_0800D90C(player) << 24) != 0)) {
            vtableEntry = *(u8 **)player;
            vtableEntry += 0x130;
            _call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4));
            return;
        }
    } else {
        vtableEntry = *(u8 **)player;
        vtableEntry += 0xC8;
        if (!((_call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4)) >> 4) & 1)
            || ((sub_0800D8EC(player) << 24) != 0)) {
            vtableEntry = *(u8 **)player;
            vtableEntry += 0x130;
            _call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4));
            return;
        }
    }
    if (((*(u8 *)(getPlayerControlState(player) + 8)) & 1) != 0) {
        if ((canMoveUpward(player) << 24) != 0) {
            vtableEntry = *(u8 **)player;
            vtableEntry += 0x180;
            _call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4));
            vtableEntry = *(u8 **)player;
            vtableEntry += 0x138;
            _call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4));
            return;
        }
    }
    if ((isOnGround(player) << 24) == 0) {
        vtableEntry = *(u8 **)player;
        vtableEntry += 0x180;
        _call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4));
        vtableEntry = *(u8 **)player;
        vtableEntry += 0x178;
        _call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4));
        return;
    }
    if (((*(u8 *)(getPlayerControlState(player) + 8)) >> 1) & 1) {
        vtableEntry = *(u8 **)player;
        vtableEntry += 0x180;
        _call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4));
        vtableEntry = *(u8 **)player;
        vtableEntry += 0x160;
        _call_via_r1(player + *(s16 *)vtableEntry, *(void **)(vtableEntry + 4));
    }
}
