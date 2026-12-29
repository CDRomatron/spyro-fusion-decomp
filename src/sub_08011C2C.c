extern u8 *gObjectListTable;
void sub_080122D4(u32 a, u8 *obj);
void sub_0801B248(u8 *obj);
void sub_0800E3C4(u8 *obj);
static inline void Call(u8 *obj) {
    u8 *h = *(u8 **)obj;
    (*(void (**)(u8 *))(h + 0x1C))(obj + *(s16 *)(h + 0x18));
}

void sub_08011C2C(void) {
    u8 *obj = *(u8 **)gObjectListTable;

    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x2C), obj);
    Call(obj);
    sub_0801B248(obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x1C), obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x0C), obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x20), obj);
    Call(obj);
    sub_0801B248(obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x04), obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x08), obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x28), obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x30), obj);
    sub_0800E3C4(obj);
    Call(obj);
    sub_0801B248(obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x24), obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x10), obj);
    sub_080122D4(*(u32 *)((u8 *)gObjectListTable + 0x14), obj);
    Call(obj);
    sub_0801B248(obj);
}
