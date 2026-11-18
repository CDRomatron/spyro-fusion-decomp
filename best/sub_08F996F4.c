/* identical to sub_08038B80 (matched), with its names changed by decompdecomp */
struct Entry50 {
    u8 pad[0x0C];
    u8 flag;
    u8 rest[0x50 - 0x0D];
};

struct EntryTable {
    u8 pad[0x0C];
    struct Entry50 *entries;
    u32 count;
};

#define ENTRY_TABLE (*(struct EntryTable **)0x0200AEBC)

void sub_08F996F4(s32 arg0, u32 arg1) {
    u32 val = arg1;
    u32 i;

    if (val > 0xFF) {
        val = 0xFF;
    }
    if (arg0 == -1) {
        for (i = 0; i < ENTRY_TABLE->count; i++) {
            ENTRY_TABLE->entries[i].flag = val;
        }
    } else if (arg0 > -2) {
        if ((u32)arg0 < ENTRY_TABLE->count) {
            ENTRY_TABLE->entries[arg0].flag = val;
        }
    }
}
