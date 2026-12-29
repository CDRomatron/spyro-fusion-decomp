/* identical to sub_0803650C (matched), with its names changed by decompdecomp */
extern u8 gMultibootLinkActive, gMultibootLinkShutdown;
void sub_08F6CF10(void);
void multibootUpdateLinkConnection(void);

void sub_08F6CD38(void)
{
    if (gMultibootLinkActive != 0) {
        if (gMultibootLinkShutdown != 0)
            sub_08F6CF10();
        else
            multibootUpdateLinkConnection();
    }
}
