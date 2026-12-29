extern u8 *gObjectListTable;
extern void sub_08012270(u8 *);
void sub_08011E18(void) {
    sub_08012270(*(u8 **)(gObjectListTable + 0x30));
}
