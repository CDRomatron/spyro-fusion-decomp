extern void _call_via_r1(void *, void *);

void sub_08003BC0(u8 *o)
{
    s32 off;
    u8 *e;
    switch (*(s32 *)(o + 0x20C)) {
    case 0:
        e = *(u8 **)o + 0x100;
        goto call;
    case 1:
        off = 0x108;
        break;
    case 2:
        off = 0x110;
        break;
    case 3:
        off = 0x118;
        break;
    case 4:
        off = 0x120;
        break;
    case 5:
        off = 0x128;
        break;
    case 6:
        off = 0x130;
        break;
    default:
        return;
    }
    e = *(u8 **)o + off;
call:
    _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
}
