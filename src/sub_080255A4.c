extern u8 D_080D26A4[];
extern u8 D_080D26A8[];
extern u8 D_080D26AC[];
s32 getSelectedMenuButton(void *);
void *getLocalizedString(void *);
void setTextLabelText(void *, void *);

typedef struct {
    u8 pad[0x38];
    void *m38;
} Obj38;

void sub_080255A4(Obj38 *o) {
    switch (getSelectedMenuButton(o)) {
    case 0:
        setTextLabelText(o->m38, getLocalizedString(D_080D26A4));
        break;
    case 1:
        setTextLabelText(o->m38, getLocalizedString(D_080D26A8));
        break;
    case 2:
        setTextLabelText(o->m38, getLocalizedString(D_080D26AC));
        break;
    }
}
