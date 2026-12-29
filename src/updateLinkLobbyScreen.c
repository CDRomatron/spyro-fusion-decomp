void sub_0800027C(u8 *, s32, s32);
u8 *sub_08000278(void *, s32);
void sub_08014824(s32, s32);
s32 getGameProgress(void);
s32 isLinkActive(void);
void sub_080182B4(void);
void openLink(void);
s32 getLinkPlayerInput(s32);
void *initMenu(s32, s32);
s32 readBothLinkQueueValues(u8 *);
void sendLinkConnectedCommand(u8 *);
void sendGameMessage(s32);
void sub_08034D60(s32);
void sub_08034DB8(s32);
s32 getLinkPlayerCount(void);
s32 allocateObject(s32);
s32 updateLink(void);

/**
 * Updates the link-cable lobby screen state machine: opens the link and builds the menu,
 * waits for a second player, then exchanges player inputs and transitions into the connected
 * or cancelled state.
 */
void updateLinkLobbyScreen(u8 *screen)
{
  s32 v;
  u8 *methodTarget;
  switch (*((s32 *) (screen + 4)))
  {
    case 0:
      openLink();
      *((s32 *) (screen + 0x14)) = (s32) initMenu((s32) allocateObject(0x38), *((s32 *) (screen + 8)));
      *((s32 *) (screen + 4)) = 1;
      break;

    case 1:
      updateLink();
      {
        s32 linkActive = isLinkActive();
        if ((u8)linkActive != 0)
        {
          s32 playerCount = getLinkPlayerCount();
          if (playerCount == 2)
          {
            u8 *menuObj = *((u8 **) (screen + 0x14));
            if (menuObj != NULL)
            {
              u8 *vtable = *((u8 **) menuObj);
              sub_0800027C(menuObj + (*((s16 *) (vtable + 8))), 3, *((s32 *) (vtable + 0xC)));
            }
            *((s32 *) (screen + 0x14)) = 0;
            sendLinkConnectedCommand(screen);
            *((s32 *) (screen + 4)) = playerCount;
            break;
          }
        }
      }
      if ((((u8) isLinkActive()) != 0) && (getLinkPlayerCount() != 2))
      {
        if ((*((u8 *) (screen + 0x38))) == 0)
        {
          sendGameMessage(*((s32 *) (screen + 0x34)));
        }
        break;
      }
      {
        u8 *menuObj = *((u8 **) (screen + 0x14));
        u8 *vtable = *((u8 **) menuObj);
        sub_08000278(menuObj + (*((s16 *) (vtable + 0x10))), *((s32 *) (vtable + 0x14)));
      }
      break;

    case 2:
      if (getLinkPlayerCount() != 2)
      {
        sub_08014824(getGameProgress(), 0);
        sub_080182B4();
        if ((*((u8 *) (screen + 0x38))) == 0)
        {
          sendGameMessage(*((s32 *) (screen + 0x34)));
        }
        *((s32 *) (screen + 4)) = 3;
        break;
      }
      if (((u8) updateLink()) != 0)
      {
        if ((*((u8 *) (screen + 0x39))) != 0)
        {
          u8 *menuObj = *((u8 **) (screen + 0x18));
          u8 *vtable = *((u8 **) menuObj);
          sub_08000278(menuObj + (*((s16 *) (vtable + 0x10))), *((s32 *) (vtable + 0x14)));
        }
        else
        {
          u8 *menuObj;
          sub_08034D60(8);
          menuObj = *((u8 **) (screen + 0x14));
          if (menuObj != NULL)
          {
            u8 *vtable = *((u8 **) menuObj);
            sub_0800027C(menuObj + (*((s16 *) (vtable + 8))), 3, *((s32 *) (vtable + 0xC)));
          }
          sub_08014824(getGameProgress(), readBothLinkQueueValues(screen));
          *((u8 **) (screen + 0x18)) = sub_08000278(*((s32 *) (screen + 0x10)), *((s32 *) (screen + 0xC)));
          {
            u8 *vtable = *((u8 **) *((u8 **) (screen + 0x18)));
            methodTarget = *((u8 **) (screen + 0x18)) + (*((s16 *) (vtable + 0x30)));
            sub_0800027C(methodTarget, 0, *((s32 *) (vtable + 0x34)));
          }
          {
            u8 *msg = screen + 0x1C;
            *((s32 *) (screen + 0x24)) = getLinkPlayerInput(0);
            sendGameMessage((s32) msg);
            msg += 0xC;
            *((s32 *) (screen + 0x30)) = getLinkPlayerInput(1);
            sendGameMessage((s32) msg);
          }
          *((u8 *) (screen + 0x39)) = 1;
          sub_08034DB8(8);
        }
      }
      break;

    default:
      break;

  }

}
