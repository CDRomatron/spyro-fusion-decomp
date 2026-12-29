extern u8 gBlendRegisters[];
void applyBlendRegisters(void) {
    *(vu32 *)0x04000050 = *(u32 *)gBlendRegisters;
    *(vu16 *)(0x04000050 + 4) = (u32)(*(u8 *)(gBlendRegisters + 4) << 0x1B) >> 0x1B;
}
