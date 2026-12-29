typedef struct { s32 key; void *val; } KeyVal;
extern u8 D_08060418[];
extern KeyVal D_08060454[];

void *getMessageById(s32 key)
{
    void *r = D_08060418;
    s32 i;

    for (i = 0; i < 0x46; i++) {
        if (D_08060454[i].key == key) {
            r = D_08060454[i].val;
            break;
        }
    }
    return r;
}
