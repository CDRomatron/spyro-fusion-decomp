struct Ent28 { s32 id; u8 pad[0x24]; };
void *findObjectStateEntry(u8 *arg0, s32 id) {
    struct Ent28 *found = NULL;
    struct Ent28 *e;
    for (e = *(struct Ent28 **)(arg0 + 0x1F0); e->id != 999; e++) {
        if (e->id == id) {
            found = e;
            break;
        }
    }
    return found;
}
