typedef struct { s32 x, y; } Pt;
typedef struct {
    void *vt;
    u8 pad4[0x14];
    void *icons[7];
    void *cursor;
} Menu;
extern u8 D_03000C7C[];
extern void *D_030006C0[7];
extern Pt D_0200E98C;
extern u8 D_02011594[];
void *sub_08F936CC(Menu *o);
void *sub_08F98180(s32 size);
void *sub_08F91A8C(void *mem, void *gfx);
void *sub_08F964A8(void *mem, void *gfx, Pt *pos);
void sub_08F937A8(Menu *o, void *child, u8 flag);

Menu *sub_08F9578C(Menu *o)
{
    s32 i;

    do { do { do { do { sub_08F936CC(o);
    o->vt = D_03000C7C; } while (0); } while (0); } while (0); } while (0);
    i = 0;
    do {
        void *gfx = D_030006C0[i];
        void **icons = o->icons;
        s32 next = i + 1;

        if (gfx != NULL) {
            void **slot = &icons[i];
            void *mem = sub_08F98180(0x28);
            void *icon = sub_08F964A8(mem, sub_08F91A8C(sub_08F98180(0x38), D_030006C0[i]), &D_0200E98C);
            *slot = icon;
            sub_08F937A8(o, icon, 1);
        } else {
            void **slot = &icons[i];
            *slot = NULL;
            icons = slot;
        }
        i = next;
    } while (i < 7);
    {
        void *mem = sub_08F98180(0x28);
        void *cursor = sub_08F964A8(mem, sub_08F91A8C(sub_08F98180(0x38), D_02011594), &D_0200E98C);
        o->cursor = cursor;
        sub_08F937A8(o, cursor, 1);
    }
    return o;
}
