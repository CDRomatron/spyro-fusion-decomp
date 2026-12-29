extern u8 D_0828A184[];
void sub_080289B4(void);
void setObjectState(void *, s32);
void *allocateObject(u32);
extern void *sub_08030C78(u8 *, s32, u8, void *, s32);

static inline void Spawn(s32 id)
{
    setObjectState(sub_08030C78(allocateObject(0x244), id, 0, (void *)0x02006988, D_0828A184), 5);
}

void sub_0800A644(void) {
    sub_080289B4();
    Spawn(1);
    Spawn(2);
    Spawn(3);
}
