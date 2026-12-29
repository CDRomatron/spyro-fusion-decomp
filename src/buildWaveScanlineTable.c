s32 sub_08000260(s32, s32);

typedef struct {
    u8 pad0[0xC];
    s32 phase;
    s32 baseOffset;
    s32 scrollOffset;
    s16 offsets[160];
    s32 *waveTable;
    s32 period;
} WaveEffect;

/** Builds a 160-entry per-scanline offset table by sampling a periodic wave table. */
void buildWaveScanlineTable(WaveEffect *wave) {
    s32 i;
    s32 sample;

    for (i = 1; i < 160; i++) {
        sample = wave->waveTable[sub_08000260(wave->phase + i + wave->scrollOffset, wave->period)];
        wave->offsets[i - 1] = wave->baseOffset + sample;
    }
    wave->offsets[159] = wave->waveTable[sub_08000260(wave->phase + wave->scrollOffset, wave->period)] + wave->baseOffset;
}
