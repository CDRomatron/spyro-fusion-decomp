struct VEnt { u8 pad[0x18]; s16 adj; s16 pad2; void (*fn)(void *); };
extern void sub_0802B3F4(void *);
extern void drawLevelObject(void *);
extern s32 getPlayerHealth(void *);
static inline void vcall(u8 *p)
{
    struct VEnt *vt = *(struct VEnt **)p;
    vt->fn(p + vt->adj);
}
void sub_08020BBC(u8 *o)
{
    if (o[0x291])
        sub_0802B3F4(o + 0x260);
    vcall(*(u8 **)(o + 0x258));
    if (getPlayerHealth(o) > 1)
        vcall(*(u8 **)(o + 0x25C));
    drawLevelObject(o);
}
