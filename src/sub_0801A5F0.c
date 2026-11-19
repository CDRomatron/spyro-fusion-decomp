typedef struct { s16 delta; s16 idx; void (*fn)(void *); } VEntry;
void sub_08000278(void *, void *);
void sub_0801A5F0(u8 *p) {
    VEntry *vt;
    switch (*(s32 *)(p + 4)) {
    case 0: break;
    case 1:
        vt = **(VEntry ***)(p + 0x14);
        sub_08000278(*(u8 **)(p + 0x14) + vt[3].delta, vt[3].fn);
        break;
    case 2:
        if (p[0x39]) {
            vt = **(VEntry ***)(p + 0x18);
            sub_08000278(*(u8 **)(p + 0x18) + vt[3].delta, vt[3].fn);
        }
        break;
    }
}
