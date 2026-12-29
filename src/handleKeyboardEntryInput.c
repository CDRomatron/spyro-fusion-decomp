typedef struct
{
    s16 delta;
    s16 pad;
    void (*fn)(void *, s32);
} VEntry;
typedef struct
{
    VEntry *vt;
    u8 pad04[0x38 - 0x04];
    s32 textField;
    u8 *textBuf;
    s32 textLen;
} KeyboardEntryObj;
extern u8 D_0805DBF8[];
u8 *getGameProgress(void);
u8 *getKeyboardKeyLabel(void *a);
void *getSelectedMenuButton(KeyboardEntryObj *o);
void *getMenuTitle(KeyboardEntryObj *o);
void *getMenuBackMessage(KeyboardEntryObj *o);
void sendGameMessage(void *a);
void setTextLabelText(void *a, s32 b);
void moveKeyboardCursorUp(KeyboardEntryObj *o);
void moveKeyboardCursorDown(KeyboardEntryObj *o);
void moveKeyboardCursorLeft(KeyboardEntryObj *o);
void moveKeyboardCursorRight(KeyboardEntryObj *o);

/**
 * Handles button input on the on-screen keyboard/name-entry screen.
 * A appends the selected key label (or triggers a special action for key 0x82), B deletes a character or sends the back message, and the D-pad moves the cursor.
 */
void handleKeyboardEntryInput(KeyboardEntryObj *o, u8 *keys)
{
    u8 *p;
    if ((*keys) & 1)
    {
        if ((*getKeyboardKeyLabel(getSelectedMenuButton(o))) == 0x82)
        {
            getGameProgress()[o->textLen] = 0;
            sendGameMessage(D_0805DBF8);
        }
        else if ((*o).textLen <= 9)
        {
            p = getGameProgress();
            p[o->textLen] = *getKeyboardKeyLabel(getSelectedMenuButton(o));
            o->textBuf[o->textLen++] = *getKeyboardKeyLabel(getSelectedMenuButton(o));
            setTextLabelText(getMenuTitle(o), o->textField);
            if (o->textLen == 10)
            {
                o->vt[7].fn(((u8 *) o) + o->vt[7].delta, 0x1F);
            }
        }
    }
    if ((*keys) & 2)
    {
        if (o->textLen != 0)
        {
            o->textLen--;
            o->textBuf[o->textLen] = '-';
            setTextLabelText(getMenuTitle(o), o->textField);
        }
        else
        {
            sendGameMessage(getMenuBackMessage(o));
        }
    }
    if ((*keys) & 0x40)
    {
        moveKeyboardCursorUp(o);
    }
    if ((*keys) & 0x80)
    {
        moveKeyboardCursorDown(o);
    }
    if ((*keys) & 0x20)
    {
        moveKeyboardCursorLeft(o);
    }
    if ((*keys) & 0x10)
    {
        moveKeyboardCursorRight(o);
    }
}
