struct Font { s32 x0; u8 *widths; };
struct TInfo { u8 pad[0x10]; s32 maxW; u8 pad2[4]; struct Font *font; };
u8 applyTextControlCode(void *, u8 **, struct TInfo *);

s32 sub_0802121C(void *o, u8 *begin, u8 **out, struct TInfo *info)
{
    s32 w = 0;
    u8 *lastSp = NULL;
    s32 lastW = 0;
    u8 *p = begin;
    u8 c;

    for (; (c = *p) != 0; p++) {
        if (c == ' ') {
            lastSp = p;
            lastW = w;
        } else if (c == '\n' || c == '\f') {
            break;
        }
        if (!applyTextControlCode(o, &p, info)) {
            s32 ch = *p;
            w += info->font->widths[ch];
            if (w >= info->maxW) {
                if (lastSp) {
                    p = lastSp;
                    w = lastW;
                }
                break;
            }
        }
    }
    *out = p;
    return w;
}
