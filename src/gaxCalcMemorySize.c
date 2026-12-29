extern u8 D_0803AB40[];
extern u8 D_0803AC60[];
extern u8 D_0803AD2C[];
extern u8 D_0803AE28[];
extern u8 D_0803AE3C[];
extern u8 D_0803AEB0[];
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* The parts of the shared header's GAX section used here, for builds with a header that lacks it. */
#ifndef GAX_DEFAULT
#define GAX_DEFAULT 0xFFFF          /* take this parameter from the song */

/* GaxParams.flags */
#define GAX_LOW_PASS 0x04
#define GAX_NO_JINGLE 0x10
#define GAX_SPEECH 0x40

/* Sizes of what the engine places in its work memory, in bytes. */
#define GAX_ENGINE_SIZE 0x8C        /* without the array of one byte per sound effect voice at its end */
#define GAX_PLAYER_SIZE 0x4C
#define GAX_FX_VOICE_SIZE 80
#define GAX_SPEECH_SIZE 0x7A4

#define GAX_NUM_MIXING_RATES 13
#define GAX_FRAMES_PER_1000_SECONDS 59727   /* the screen refreshes 59.727 times per second */

typedef struct GaxSong {
    u8 voiceCount;
    u8 unk1[0x17];
    u16 mixingRate;             /* Hz */
    u16 fxMixingRate;           /* 0 = same as mixingRate */
    u8 fxVoiceCount;
    u8 unk1D[0x9F];
    s32 echoDelayWithJingle;    /* echo buffer length in milliseconds when a jingle may play */
    s32 echoDelay;              /* the same for the song alone; 0 = no echo */
    s32 jingleVoiceCount;
} GaxSong;

typedef struct GaxParams {
    u8 *memory;                 /* work memory for the engine */
    s32 memorySize;
    u16 mixingRate;             /* Hz, or GAX_DEFAULT */
    u16 fxMixingRate;           /* Hz, or GAX_DEFAULT */
    u16 unkC;
    u16 flags;
    u16 fxVoiceCount;           /* or GAX_DEFAULT */
    u16 volume;
    u8 unk14[0x1C];
    void *fxSong;               /* instruments and waves of the sound effects; optional */
    GaxSong *song;
} GaxParams;

typedef struct GaxMixingRate {
    u16 rate;                   /* Hz */
    u16 stepScale;              /* frequency to sample step */
} GaxMixingRate;

typedef struct GaxOutputInfo {
    u8 unk0[4];
    u16 samplesPerFrame;
} GaxOutputInfo;

typedef struct GaxVoice {
    u8 unk0[72];
} GaxVoice;
#endif

extern GaxMixingRate gGaxMixingRates[];
extern GaxSong gGaxEmptySong;

/*
 * Code that the engine copies to work memory; each piece ends where the next one starts.
 * The match needs the start addresses as symbols of their own, apart from the function names.
 */
#define gaxWriteOutputStart D_0803AB40
#define gaxLowPassFilterStart D_0803AC60
#define gaxApplyEchoStart D_0803AD2C
#define gaxApplyEchoEnd D_0803AE28
#define gaxMixVoiceLoopStart D_0803AE3C
#define gaxMixVoicePingpongStart D_0803AEB0
extern u8 gaxWriteOutputStart[];
extern u8 gaxLowPassFilterStart[];
extern u8 gaxApplyEchoStart[];
extern u8 gaxApplyEchoEnd[];
extern u8 gaxMixVoiceLoopStart[];
extern u8 gaxMixVoicePingpongStart[];
void gaxLowPassFilter(void);
void gaxApplyEcho(void);
void gaxMixVoicePingpong(void);
void selectEepromSize(void);

s32 divideInIwram(s32 dividend, s32 divisor) __attribute__((const));

/* Index of the first supported rate that is at least `rate`, or of the last one. */
static inline u32 findMixingRate(u32 rate)
{
    u32 i;
    for (i = 0; i <= GAX_NUM_MIXING_RATES - 1; i++)
        if (gGaxMixingRates[i].rate >= rate)
            return i;
    return GAX_NUM_MIXING_RATES - 1;
}

static inline s32 alignSize(s32 size)
{
    return (size + 4) & ~3;
}

static inline s32 addEngineSize(s32 size, u32 fxVoiceCount)
{
    size += GAX_ENGINE_SIZE;
    size += alignSize(fxVoiceCount);
    return size;
}

static inline s32 codeSizeFromEnd(void *end, void *start)
{
    return (u32)end - (u32)start;
}
#define CODE_SIZE(start, end) codeSizeFromEnd(end, start)

/**
 * Works out how much work memory the GAX sound engine needs for the given parameters and stores it in
 * params->memorySize: engine state, voices, mixing and echo buffers, and the mixing code that is copied to RAM.
 * The game calls it right before it starts the engine, which takes all its buffers from that memory.
 */
void gaxCalcMemorySize(GaxParams *params)
{
    s32 size = 0;
    s32 separateFxRate = 0;
    u32 mixingRate, fxMixingRate, fxVoiceCount;
    s32 echoDelay;
    s32 zero = 0;

    if (params->song == NULL)
        params->song = &gGaxEmptySong;

    if (params->mixingRate == GAX_DEFAULT)
        mixingRate = params->song->mixingRate;
    else
        mixingRate = params->mixingRate;
    mixingRate = gGaxMixingRates[findMixingRate(mixingRate)].rate;

    if (params->fxMixingRate == GAX_DEFAULT) {
        if (params->song->fxMixingRate != 0)
            fxMixingRate = params->song->fxMixingRate;
        else
            fxMixingRate = mixingRate;
    } else
        fxMixingRate = params->fxMixingRate;
    fxMixingRate = gGaxMixingRates[findMixingRate(fxMixingRate)].rate;

    if (params->song == &gGaxEmptySong)
        mixingRate = fxMixingRate;
    if (fxMixingRate != mixingRate)
        separateFxRate = 1;

    if (params->fxVoiceCount == GAX_DEFAULT)
        fxVoiceCount = params->song->fxVoiceCount;
    else
        fxVoiceCount = params->fxVoiceCount;
    if (params->fxSong == NULL) {
        fxVoiceCount = 0;
        params->fxVoiceCount = 0;
        size += zero;
    }

    size = addEngineSize(size, fxVoiceCount);
    size += fxVoiceCount * GAX_FX_VOICE_SIZE;
    if (params->flags & GAX_SPEECH)
        size += GAX_SPEECH_SIZE;
    size += sizeof(GaxOutputInfo);
    if (separateFxRate)
        size += sizeof(GaxOutputInfo);

    /* The mixing buffer, then one frame of 16-bit samples for each rate. */
    size += (divideInIwram(MAX(mixingRate, fxMixingRate) * 1000, GAX_FRAMES_PER_1000_SECONDS) + 4) * 2;
    size += divideInIwram(mixingRate * 1000, GAX_FRAMES_PER_1000_SECONDS) * 2;
    if (separateFxRate)
        size += divideInIwram(fxMixingRate * 1000, GAX_FRAMES_PER_1000_SECONDS) * 2;

    if (!(params->flags & GAX_NO_JINGLE) && params->song->jingleVoiceCount != 0) {
        echoDelay = params->song->echoDelayWithJingle;
        size += GAX_PLAYER_SIZE;
        size += params->song->jingleVoiceCount * sizeof(GaxVoice);
    } else
        echoDelay = params->song->echoDelay;
    if (echoDelay != 0) {
        size += divideInIwram(echoDelay * mixingRate, 1000) * 2;
        size = alignSize(size);
        size += CODE_SIZE(gaxApplyEchoStart, gaxApplyEchoEnd);
    }

    if (params->flags & GAX_LOW_PASS)
        size += CODE_SIZE(gaxLowPassFilterStart, gaxApplyEcho);
    size += CODE_SIZE(gaxWriteOutputStart, gaxLowPassFilter);
    size += CODE_SIZE(gaxMixVoiceLoopStart, gaxMixVoicePingpong);
    size += CODE_SIZE(gaxMixVoicePingpongStart, selectEepromSize);

    size += GAX_PLAYER_SIZE;
    size += params->song->voiceCount * sizeof(GaxVoice);
    params->memorySize = size;
}
