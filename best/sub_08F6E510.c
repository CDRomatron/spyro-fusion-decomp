s32 sub_08F74D00(s32 a);
u8 *sub_08F6D970(s32 a);
void sub_08F6D97C(s32 a, void *b);
void sub_08F6E410(void *o, s32 a, s32 b);

void sub_08F6E510(u8 *arg0)
{
    s32 i = 0, j, e, r;
    s32 *list;
    u8 *q;

    if (i < *(s32 *)(arg0 + 0x3C))
    {
        do
        {
            j = 0;
            goto test_j;
        loop_j:
            if (i != j)
            {
                list = *(s32 **)(arg0 + 0x34);
                sub_08F6E410(arg0, *(s32 *)((u8 *)list + i * 4), *(s32 *)((u8 *)list + j * 4));
            }
            j++;
        test_j:
            if (j < *(s32 *)(arg0 + 0x3C)) goto loop_j;
            q = arg0 + 0x30;
            list = *(s32 **)(q + 4);
            e = *(s32 *)((u8 *)list + i * 4);
            r = sub_08F74D00(e);
            if (r == 2)
            {
                r &= *sub_08F6D970(e);
                if (r == 0 && (*sub_08F6D970(e) & 1) == 0)
                    sub_08F6D97C(e, arg0 + 0x20);
            }
            i++;
        } while (i < *(s32 *)(q + 0xC));
    }
}
