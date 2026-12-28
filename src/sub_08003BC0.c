extern void _call_via_r1(void *, void *);

void sub_08003BC0(u8 *o)
{
    u8 *b;
    s32 off;
    switch (*(s32 *)(o + 0x20C)) {
    case 0:
        b = *(u8 **)o;
        b += 0x100;
        goto call;
    case 1:
        b = *(u8 **)o;
        off = 0x108;
        break;
    case 2:
        b = *(u8 **)o;
        off = 0x110;
        break;
    case 3:
        b = *(u8 **)o;
        off = 0x118;
        break;
    case 4:
        b = *(u8 **)o;
        off = 0x120;
        break;
    case 5:
        b = *(u8 **)o;
        off = 0x128;
        break;
    case 6:
        goto case6;
    default:
        return;
    }
    b += off;
call:
    _call_via_r1(o + *(s16 *)b, *(void **)(b + 4));
    return;
case6:
    b = *(u8 **)o;
    b += 0x130;
    _call_via_r1(o + *(s16 *)b, *(void **)(b + 4));
}
