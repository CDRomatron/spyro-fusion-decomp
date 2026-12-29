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

typedef struct GaxSong {
    u8 voiceCount;
    u8 unk1[7];
    u16 volume;
    u8 unkA[2];
    u8 *patterns;
    void **instruments;
    struct GaxWave *waves;
    u16 mixingRate;             /* Hz */
    u16 fxMixingRate;           /* 0 = same as mixingRate */
    u8 fxVoiceCount;
    u8 unk1D[0x83];
    u32 echoVoiceCount;         /* the first voices of the song, which go through the echo */
    s32 echoTapDelays[3];       /* milliseconds */
    s32 echoTapVolumes[3];
    s32 echoDelayWithJingle;    /* echo buffer length in milliseconds when a jingle may play */
    s32 echoDelay;              /* the same for the song alone; 0 = no echo */
    s32 jingleVoiceCount;
} GaxSong;

/* A player's echo: the sum of three delayed copies of the mix. */
typedef struct GaxEcho {
    s32 voiceCount;
    s32 tapDelays[3];           /* bytes in the echo buffer */
    s32 tapVolumes[3];
    s32 totalTapVolume;
} GaxEcho;

typedef struct GaxPlayer {
    GaxSong *song;
    u8 unk4[8];
    s16 orderIndex;
    u8 unkE[2];
    u16 speed;                  /* frames per row; a nonzero high byte alternates with the low byte */
    u8 unk12[2];
    u8 rowTimer;
    u8 unk15;
    u8 patternStart;            /* set on the first row of a pattern */
    u8 volume;
    u8 unk18[2];
    u8 patternBreak;            /* leave this pattern early and go on at breakRow */
    u8 unk1B;
    u16 breakRow;
    u8 unk1E[2];
    struct GaxVoice *voices;
    GaxSong *loadedSong;        /* the song that voices and echo were set up for */
    GaxEcho echo;
    s32 frameCount;
} GaxPlayer;

/* Only the field used here is described; the shared header has the full layout. */
typedef struct GaxVoice {
    u8 unk0[0xC];
    u8 mixVolume;
    u8 unkD[0x3B];
} GaxVoice;

/* A sound effect voice. */
typedef struct GaxFxVoice {
    GaxVoice voice;
    u8 unk48[8];
} GaxFxVoice;

/* What the echo routine works on. */
typedef struct GaxEchoParams {
    s32 mixSize;                /* bytes */
    s32 mixBuffer;
    s32 echoBuffer;
    s32 echoBufferSize;         /* bytes */
    GaxEcho *echo;
    s32 volumeBefore;           /* GaxEngine.totalVolume without and with the echo */
    s32 volumeAfter;
} GaxEchoParams;

typedef struct GaxOutputInfo {
    u8 bitsPerSample;
    u8 channels;
    u16 mixingRate;             /* Hz */
    u16 samplesPerFrame;
} GaxOutputInfo;

/* Values of GaxEngine.mixPass. Sound effects get their own pass if their mixing rate differs from the song's. */
typedef enum {
    GAX_MIX_ALL,
    GAX_MIX_SONG,
    GAX_MIX_FX
} GaxMixPass;

/* Values of GaxEngine.songState. */
typedef enum {
    GAX_SONG_PLAYING,
    GAX_SONG_RESUMING,          /* silent for this frame, then playing */
    GAX_SONG_PAUSED
} GaxSongState;

#define GAX_FULL_VOLUME 0x100       /* what the echo and speech each add to totalVolume */

#define GAX_SPEECH 0x40             /* GaxParams.flags */

/* What the game passes to the sound engine. */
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
    u8 (*instrumentReport)[4];  /* optional; byte 0 receives the last instrument each voice started */
} GaxParams;

typedef struct GaxEngine {
    u8 unk0[4];
    GaxParams *params;
    GaxSong *fxSong;            /* instruments and waves of the sound effects */
    void *fxVoices;
    u32 fxVoiceCount;
    void *speech;               /* speech decoder */
    GaxPlayer *players[2];      /* song and jingle */
    s32 currentPlayer;
    GaxOutputInfo *songOutput;
    GaxOutputInfo *fxOutput;    /* NULL = sound effects are mixed together with the song */
    GaxOutputInfo *output;      /* the one of the current mixPass */
    u8 unk30[8];
    s32 mixBuffer;
    u8 unk3C[4];
    s32 stepScale[2];           /* frequency to sample step; [0] music, [1] sound effects */
    s32 outputHalf;             /* which half of the output buffers is filled next */
    s32 echoBuffer;
    s32 echoBufferSize;         /* bytes */
    s32 initialized;
    u8 volumeShift;
    u8 fxReverb;                /* sound effects go through the song's echo */
    u8 songState;               /* GaxSongState */
    u8 unk5B;
    u8 echoEnabled;
    u8 unk5D;
    u8 mixPass;                 /* GaxMixPass */
    u8 unk5F;
    void (*mixVoice)(void *);
    void (*mixVoicePingpong)(void *);
    void *finishMix;            /* turns the mix into output samples */
    void (*applyEcho)(GaxEchoParams *);
    u8 unk70[6];
    u16 totalVolume;            /* sum of the volumes mixed this frame */
} GaxEngine;
