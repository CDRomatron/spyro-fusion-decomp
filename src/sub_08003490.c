extern void sub_08002CF4(void);
extern void sub_080032C4(void *);
extern void sub_08003234(void *);
extern void sub_08003324(void *);

void sub_08003378(u8 *arg0) {
    s32 v;
    sub_08002CF4();
    v = *(s32 *)(arg0 + 0x2A8);
    if (v <= 3) {
        *(s32 *)(arg0 + 0x2A8) = v + 1;
    }
    switch (*(s32 *)(arg0 + 0x29C)) {
    case 0: sub_080032C4(arg0); break;
    case 1: sub_08003234(arg0); break;
    case 2: sub_08003324(arg0); break;
    }
}

extern void sendGameMessage(void *);
extern void sub_08007130(s32);
extern void sub_08028A88(void *);
extern const u8 gPlayerHealthChangedMessage[];
typedef struct { s32 a; s32 v; } S;

void sub_08003460(u8 *arg0) {
    sendGameMessage((void *)&gPlayerHealthChangedMessage);
    if (((S *)((u8 *)*(void **)(arg0 + 0x40) + 0x178))->v > 0xDC00) {
        sub_08007130(0);
    }
    sub_08028A88(arg0);
}

extern void sub_080289B4(void);
extern s32 getObjectsOfType(s32);
extern s32 getObjectListItem(s32, s32);

void sub_08003490(u8 *arg0) {
    sub_080289B4();
    sub_08007130(7);
    *(s32 *)(arg0 + 0x40) = getObjectListItem(getObjectsOfType(0), 0);
}
