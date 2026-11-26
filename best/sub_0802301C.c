extern void sub_0801B5F8(s32);
extern s32 sub_0802318C(void *, s32);
extern void sub_08023274(void *, s32);
extern void sub_08023260(void *);
extern s32 sub_08000222(void);
extern void sub_080232A8(void *, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);
extern void sub_08029904(s32, s32);
extern void sub_08034D08(s32);
extern void sub_08034D60(s32);
extern void sub_08034DB8(s32);
extern s32 D_020070C4;

void sub_0802301C(u8 *o, u8 *p)
{
    switch (*(s32 *)(p + 4)) {
    case 0:
        sub_0801B5F8(*(s32 *)(p + 8));
        break;
    case 7:
        *(s32 *)(*(u8 **)(o + 0x14) + 0x10) = *(s32 *)(p + 8);
        break;
    case 9:
        if ((s8)sub_0802318C(o, *(s32 *)(p + 8)) == 0)
            break;
        (*(s32 *)(*(u8 **)(o + 0x14) + 4))--;
        break;
    case 10:
        if ((s8)sub_0802318C(o, *(s32 *)(p + 8)) != 0)
            break;
        (*(s32 *)(*(u8 **)(o + 0x14) + 4))--;
        break;
    case 3:
        if ((s8)sub_0802318C(o, *(s32 *)(p + 8)) != 0)
            break;
        (*(s32 *)(*(u8 **)(o + 0x14) + 4))++;
        break;
    case 8:
        if (*(s32 *)(o + 4) >= *(s32 *)(p + 8))
            break;
        (*(s32 *)(*(u8 **)(o + 0x14) + 4))--;
        break;
    case 4:
        if (!*(u8 *)(*(u8 **)(o + 0x14) + 8))
            break;
        (*(s32 *)(*(u8 **)(o + 0x14) + 4))++;
        break;
    case 2:
        sub_08023274(o, *(s32 *)(p + 8));
    case 5:
        *(s32 *)(*(u8 **)(o + 0x14) + 4) = 0;
        break;
    case 1:
        *(s32 *)(*(u8 **)(o + 0x14) + 0xC) = *(s32 *)(p + 8);
        break;
    case 16:
        {
            s32 v = D_020070C4;
            v += *(s32 *)(p + 8);
            *(s32 *)(o + 8) = v;
        }
        break;
    case 6:
        if (*(s32 *)(o + 0xC) < 0)
            break;
        sub_08023260(o);
        break;
    case 17:
        {
            s32 d = D_020070C4;
            s32 v = *(s32 *)(o + 8);
            if (v > d)
                sub_080232A8(o, v - d);
            else
                sub_080232A8(o, 0);
        }
        break;
    case 18:
        {
            s32 r = sub_08000222();
            s32 v = r;
            if (r >= 0)
                goto skip18;
            v += 255;
skip18:
            v >>= 8;
            v <<= 8;
            v = r - v;
            sub_080232A8(o, v);
        }
        break;
    case 13:
        sub_08034D60(*(s32 *)(p + 8));
        break;
    case 14:
        sub_08034D08(*(s32 *)(p + 8));
        break;
    case 15:
        sub_08034DB8(*(s32 *)(p + 8));
        break;
    case 11:
        {
            s32 v = *(s32 *)(p + 8);
            s32 r = sub_08029C8C();
            sub_08029B0C(r, v, 0x100);
        }
        break;
    case 12:
        {
            s32 v = *(s32 *)(p + 8);
            s32 r = sub_08029C8C();
            sub_08029904(r, v);
        }
        break;
    }
}
