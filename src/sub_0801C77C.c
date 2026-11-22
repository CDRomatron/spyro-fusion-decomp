extern void _call_via_r1(void *, void *);

void sub_0801C77C(u8 *o)
{
    u8 *b;
    s32 off;
    switch (*(s32 *)(o + 0x1E4)) {
    case 0:
        b = *(u8 **)o;
        b += 0xD8;
        goto call;
    case 1:
        b = *(u8 **)o;
        b += 0xE0;
        goto call;
    case 2:
        b = *(u8 **)o;
        b += 0xE8;
        goto call;
    case 3:
        b = *(u8 **)o;
        b += 0xF0;
        goto call;
    case 4:
        b = *(u8 **)o;
        b += 0xF8;
        goto call;
    case 5:
        b = *(u8 **)o;
        off = 0x100;
        break;
    case 6:
        b = *(u8 **)o;
        off = 0x108;
        break;
    case 7:
        b = *(u8 **)o;
        off = 0x110;
        break;
    case 8:
        b = *(u8 **)o;
        off = 0x118;
        break;
    case 9:
        goto case9;
    default:
        return;
    }
    b += off;
call:
    _call_via_r1(o + *(s16 *)b, *(void **)(b + 4));
    return;
case9:
    b = *(u8 **)o;
    b += 0x120;
    _call_via_r1(o + *(s16 *)b, *(void **)(b + 4));
}
