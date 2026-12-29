typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a, b, c; } InitTriple;
void memcpy(void *, void *, s32);
void memset(void *, s32, s32);
void sendGameMessage(InitTriple *);
void sub_0801D330(void *, InitTriple *);
void sub_0801D340(void *, InitTriple *);
void sub_0801D360(void *, InitTriple *);
void sub_0801D370(void *, InitTriple *);
void sub_0801D380(void *, InitTriple *);
void sub_0801D390(void *, InitTriple *);
extern void sub_0801D3C8(u8 *, s32, u8);
s32 sub_0801D4A0(void *);
s32 *findObjectStateEntry(void *, s32);
void sub_0801E6F4(void *, s32, s32, s32, Byte1, Byte1);
void sub_0802B1D4(s32, s32);
extern InitTriple D_0805E2C0, D_0805E2CC, D_0805E2D8, D_0805E2E4, D_0805E2F0;
extern s32 D_080DA408, gFrameCounter;
extern u8 D_02003A18[];

static inline void InitEntityBase(void *obj, s32 x, s32 a2, s32 a3, u8 b4, u8 b5) {
    sub_0801E6F4(obj, x, a2, a3, (Byte1){b4}, (Byte1){b5});
}

/**
 * Common constructor for a character/entity object: initializes the base entity, installs the
 * shared vtable, applies default state/config triples, and optionally posts an initial game message.
 */
void *initCharacterBase(void *obj, s32 *param, s32 a2, s32 a3, Byte1 arg4, Byte1 arg5, Byte1 arg6) {
    InitTriple zeroTriple, triple1, triple2, triple3, triple4, triple5, msg, msgTmp;
    u8 sendInitMessage;
    s32 configValue, zero;
    u8 b4 = arg4.b;
    u8 b5 = arg5.b;
    sendInitMessage = arg6.b;
    InitEntityBase(obj, param[1], a2, a3, b4, b5);
    *(void **)obj = D_02003A18;
    *(s32 **)((u8 *)obj + 0x1F0) = param;
    memset(&zeroTriple, 0, 0xC);
    triple1 = D_0805E2C0;
    triple2 = D_0805E2CC;
    triple3 = D_0805E2D8;
    triple4 = D_0805E2E4;
    triple5 = D_0805E2F0;
    sub_0801D390(obj, &zeroTriple);
    sub_0801D380(obj, &triple1);
    sub_0801D370(obj, &triple2);
    sub_0801D360(obj, &triple3);
    sub_0801D340(obj, &triple4);
    sub_0801D330(obj, &triple5);
    configValue = D_080DA408;
    *(s32 *)((u8 *)obj + 0x1A0) = configValue;
    sub_0801D3C8(obj, 5, 0);
    *(s32 *)((u8 *)obj + 0x1E4) = zero = 0;
    *(s32 *)((u8 *)obj + 0x1E8) = zero;
    *(s32 *)((u8 *)obj + 0x1F8) = sub_0801D4A0(obj);
    sub_0802B1D4(*(s32 *)((u8 *)obj + 0x1C0), findObjectStateEntry(obj, 1)[1]);
    if (sendInitMessage) {
        InitTriple *msgPtr = &msg;
        memset(&msgTmp, 0, 0xC);
        msgTmp.a = 2;
        *(s32 *)((u8 *)&msgTmp + 4) = 3;
        *(s32 *)((u8 *)&msgTmp + 8) = (s32)obj;
        memcpy(msgPtr, &msgTmp, 0xC);
        sendGameMessage(msgPtr);
    }
    *(s32 *)((u8 *)obj + 0x254) = zero;
    *(s32 *)((u8 *)obj + 0x1EC) = gFrameCounter;
    return obj;
}
