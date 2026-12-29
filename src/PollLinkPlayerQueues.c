typedef struct { u8 pad[0x16]; u8 f16; } G;
typedef struct { u8 pad[0xC]; s32 a[4]; s32 b[4]; } O;
s32 GetLinkQueueCount(s32);
s32 PopLinkQueue(s32, s32 *);

/**
 * Reads pending link-queue data for each connected player and stores the results into the output arrays.
 * Sentinel values are normalized after reading.
 */
void PollLinkPlayerQueues(O *o) {
    s32 value;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (GetLinkQueueCount(i) == 3) {
            s32 none;
            PopLinkQueue(i, &value);
            ((G *)0x020000C8)->f16 |= value;
            PopLinkQueue(i, &o->a[i]);
            PopLinkQueue(i, &o->b[i]);
            none = 0x1FFF;
            if (o->a[i] == none) o->a[i] = 0;
            if (o->b[i] == none) o->b[i] = -1;
        }
    }
}
