typedef struct { s32 x, y; } Pt;
typedef struct {
    void *vt;
    u8 pad4[0x14];
    void *icons[7];
    void *cursor;
} Menu;
extern u8 D_03000C7C[];
extern void *gMpPowerUpIconAnimations[7];
extern Pt gMpOffscreenPosition;
extern u8 D_02011594[];
void *mpInitScreen(Menu *o);
void *mpAllocateObject(s32 size);
void *mpInitSprite(void *mem, void *gfx);
void *mpInitPositionedSprite(void *mem, void *gfx, Pt *pos);
void mpAddScreenChild(Menu *o, void *child, u8 flag);

Menu *mpInitIconScreen(Menu *o)
{
    s32 i;

    do { do { do { do { mpInitScreen(o);
    o->vt = D_03000C7C; } while (0); } while (0); } while (0); } while (0);
    i = 0;
    do {
        void *gfx = gMpPowerUpIconAnimations[i];
        void **icons = o->icons;
        s32 next = i + 1;

        if (gfx != NULL) {
            void **slot = &icons[i];
            void *mem = mpAllocateObject(0x28);
            void *icon = mpInitPositionedSprite(mem, mpInitSprite(mpAllocateObject(0x38), gMpPowerUpIconAnimations[i]), &gMpOffscreenPosition);
            *slot = icon;
            mpAddScreenChild(o, icon, 1);
        } else {
            void **slot = &icons[i];
            *slot = NULL;
            icons = slot;
        }
        i = next;
    } while (i < 7);
    {
        void *mem = mpAllocateObject(0x28);
        void *cursor = mpInitPositionedSprite(mem, mpInitSprite(mpAllocateObject(0x38), D_02011594), &gMpOffscreenPosition);
        o->cursor = cursor;
        mpAddScreenChild(o, cursor, 1);
    }
    return o;
}
