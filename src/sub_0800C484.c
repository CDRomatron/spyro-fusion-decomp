extern s32 gFrameCounter;
void waitForVBlank(void);
void updateChildObjects(void *);

typedef struct {
    u8 pad[0x18];
    s32 f18;
    u8 pad2[0x8];
    s32 f24;
    s32 f28;
    s32 f2C;
} Obj;

void sub_0800C484(Obj *o) {
    s32 i;
    if (o->f2C == 0) {
        if (o->f24 != 0) {
            for (i = o->f2C; i < o->f24; i++) {
                waitForVBlank();
            }
            if (o->f28 != 0) {
                s32 a = o->f28;
                s32 t = a - 1;
                t = t - o->f24;
                o->f28 = t;
                if (t <= 0) {
                    o->f24 = 0;
                }
            }
        }
    } else {
        o->f2C--;
    }
    updateChildObjects(o);
    o->f18++;
    gFrameCounter++;
}
