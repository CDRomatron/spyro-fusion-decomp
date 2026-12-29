void sendLinkCommand(s32);
void sendLinkConnectedCommand(u8 *arg0) {
    sendLinkCommand(2);
}
