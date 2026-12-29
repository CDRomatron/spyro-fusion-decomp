/* context.h for SPYRO ORANGE: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* ---- GAX Sound Engine (music and sound effect mixer) ---- */

#define GAX_MAX_WAVES 4
#define GAX_OCTAVE 0x180            /* pitches count 1/32 semitones */
#define GAX_PITCH_SILENT -0x7530    /* the voice has nothing to play */
#define GAX_FRACTION_BITS 11        /* sample positions are 21.11 fixed point */

/* How an instrument plays one of its waves. Positions are in samples. */
typedef struct GaxWaveSettings {
    s16 tune;
    u8 modulate;                /* loop a window that slides through the wave, instead of a plain loop */
    u8 pingpong;
    s32 startPosition;
    s32 loopStart;
    s32 loopEnd;
    s32 windowSize;
    u16 windowStep;
    u16 windowSpeed;            /* frames between window steps */
} GaxWaveSettings;

typedef struct GaxInstrument {
    u8 unk0;
    u8 waveIds[4];              /* index into the song's wave bank */
    u8 unk5[3];
    u8 vibratoDelay;
    u8 vibratoDepth;
    u8 vibratoSpeed;
    u8 unkB;
    void *envelope;
    u8 stepSpeed;               /* frames per instrument step */
    u8 numSteps;
    u8 unk12[2];
    void *steps;
    GaxWaveSettings waves[GAX_MAX_WAVES];
} GaxInstrument;

typedef struct GaxWave {
    s32 data;                   /* address of the samples; 0 = empty */
    s32 length;
} GaxWave;

typedef struct GaxSong {
    u8 unk0[8];
    u16 volume;
    u8 unkA[2];
    u8 *patterns;
    void **instruments;
    GaxWave *waves;
} GaxSong;

typedef struct GaxOrder {
    u16 patternOffset;
    s8 transpose;               /* semitones */
    u8 unk3;
} GaxOrder;

typedef struct GaxPlayer {
    GaxSong *song;
    u8 unk4[8];
    s16 orderIndex;
    u8 unkE[9];
    u8 volume;
} GaxPlayer;

typedef struct GaxVoice {
    u8 muted;
    u8 unk1[3];
    u8 waveIndex;               /* into GaxInstrument.waves */
    s8 loopDirection;           /* 1 or -1, for ping-pong loops */
    u8 modulating;
    s8 windowDirection;
    u8 windowTimer;
    u8 vibratoTimer;
    u8 envelopeVolume;
    u8 stepVolume;
    u8 mixVolume;
    u8 unkD;
    s16 pitch;
    s16 vibrato;
    u8 stepSpeed;               /* 0 = the instrument runs no further steps */
    u8 fixedPitch;              /* ignore the note and the song's transpose */
    u8 noteVolume;
    u8 stepTimer;
    u8 unk16[8];
    s16 pitchSlide;
    u8 unk20[0xC];
    GaxInstrument *instrument;
    u8 unk30[4];
    GaxOrder *orders;
    s32 position;               /* GAX_FRACTION_BITS fixed point */
    s32 windowPosition;
    s32 envelopeState;          /* 0x80000000 = finished */
    s16 notePitch;
} GaxVoice;

/* What the mixing loops work on; they advance position. */
typedef struct GaxMixParams {
    s32 waveEnd;                /* address that position is relative to */
    s32 buffer;
    s32 sampleCount;
    s32 position;               /* negative until the end is reached */
    s32 loopLength;
    s32 volume;
    s32 step;
} GaxMixParams;

typedef struct GaxOutputInfo {
    u8 unk0[4];
    u16 samplesPerFrame;
} GaxOutputInfo;

typedef struct GaxEngine {
    u8 unk0[8];
    GaxSong *fxSong;            /* instruments and waves of the sound effects */
    void *fxVoices;
    u32 fxVoiceCount;
    u8 unk14[0x18];
    GaxOutputInfo *output;
    u8 unk30[8];
    s32 mixBuffer;
    u8 unk3C[4];
    s32 stepScale[6];           /* frequency to sample step; [0] music, [1] sound effects */
    u8 volumeShift;
    u8 unk59[7];
    void (*mixVoice)(GaxMixParams *);
    void (*mixVoicePingpong)(GaxMixParams *);
    u8 unk68[0xE];
    u16 totalVolume;            /* sum of the volumes mixed this frame */
} GaxEngine;
