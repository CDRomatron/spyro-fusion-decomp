s32 sub_0803461C(void *, u16);

typedef struct {
    u32 sendData;
    volatile u32 lastRecv;
    u8 pad8[0xE];
    u16 timeout;
    u8 state;
    u8 pad19[4];
    u8 f1D;
    u8 peerMask;
    u8 pad1F[9];
    u8 *dataBuf;
    u8 pad2C[0x1C];
    u8 busy;
    u8 pad49;
    u8 retryDelay;
} Obj;

/**
 * Advances the link transfer send state machine, shifting out payload words over SIO
 * and returning the send helper's status when a transfer step is issued.
 */
s32 processLinkTransferSendState(Obj *link) {
    s32 flags;
    u16 sendValue;
    s32 i;
    u32 recv;
    switch (link->state) {
    case 0xE0:
    reset:
        sendValue = 0;
        link->state = 0xE1;
        link->lastRecv = 0;
        link->sendData = 0x100000;
        goto call;
    case 0xE7:
    case 0xE8:
        i = 3;
        flags = link->peerMask;
        goto special;
    default:
        flags = link->peerMask;
        for (i = 3; i > 0; i--) {
            recv = *(vu16 *)(0x04000120 + i * 2);
            if (((flags >> i) & 1) && recv != link->lastRecv) goto reset;
        }
        link->state++;
        link->lastRecv = (u16)link->sendData;
        if (link->sendData == 0) {
            u32 word = link->dataBuf[0xAC] | (link->dataBuf[0xAD] << 8);
            link->lastRecv = word;
            link->sendData = word << 5;
        }
        link->sendData = link->sendData >> 5;
        break;
    }
common:
    sendValue = (u16)link->sendData;
call:
    return sub_0803461C(link, sendValue);
special:
    do {
        recv = *(vu16 *)(0x04000120 + i * 2);
        if (((flags >> i) & 1) && recv != link->lastRecv) goto fail;
    } while (--i);
    link->state++;
    if (link->state != 0xE9) {
        u32 word = link->dataBuf[0xAE] | (link->dataBuf[0xAF] << 8);
        link->sendData = word;
        link->lastRecv = word;
        goto common;
    }
    goto end;
fail:
    link->peerMask = 0;
    link->state = 0;
    link->f1D = 0;
    link->retryDelay = 0xF;
    link->busy = 0;
    link->timeout = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x2003;
    *(vu16 *)0x0400012A = 0;
    return 0x71;
end:
    return 0;
}
