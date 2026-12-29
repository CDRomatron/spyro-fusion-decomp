s32 getPlayerHealth(void *arg0);
void drawLevelObject(void *arg0);
struct VEnt { s16 delta; s16 idx; void (*fn)(void *); };
struct VObj { struct VEnt *vt; };
void sub_08020088(u8 *arg0) {
    if (getPlayerHealth(arg0) > 1) {
        struct VObj *o = *(struct VObj **)(arg0 + 0x258);
        o->vt[3].fn((u8 *)o + o->vt[3].delta);
    }
    drawLevelObject(arg0);
}
