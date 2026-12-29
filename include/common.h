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

/* ---- Link multiplayer program (runs from EWRAM; ROM address = RAM address + 0x06F8CC74) ---- */

typedef enum {
    MP_KING_OF_THE_HILL,
    MP_SHEEP_SHUFFLE,
    MP_TAG,
    MP_KEEP_AWAY,
    MP_CAPTURE_THE_FLAG,
    MP_HOT_POTATO
} MpMinigame;

/* Messages that menu entries and minigames send to the multiplayer screen flow. */
typedef enum {
    MP_MSG_CHOOSE_PLAYER,
    MP_MSG_CHOOSE_GAME,
    MP_MSG_KING_OF_THE_HILL,    /* 2..7: a minigame was picked, in MpMinigame order */
    MP_MSG_SHEEP_SHUFFLE,
    MP_MSG_TAG,
    MP_MSG_KEEP_AWAY,
    MP_MSG_CAPTURE_THE_FLAG,
    MP_MSG_HOT_POTATO,
    MP_MSG_PAUSE,
    MP_MSG_RETRY,
    MP_MSG_RESUME,
    MP_MSG_GAME_OVER,
    MP_MSG_EXIT,
    MP_MSG_NEXT_PAGE,
    MP_MSG_PREVIOUS_PAGE
} MpMessageType;

typedef struct {
    s32 unk0;
    u32 type;                   /* MpMessageType */
} MpMessage;

/* Settings the main game leaves for the multiplayer program. */
typedef struct {
    u8 unk0[8];
    u8 returnValue[4];          /* little endian, handed back on exit; 0 = no main game to return to */
    u8 unkC[0xA];
    u8 gameMenu;                /* which list of minigames to offer (1..3) */
    u8 hasLocalAssets;          /* nonzero: minigame assets need no transfer over the link */
} MpBootParams;

#define MP_INTRO_PAGES 3

typedef struct {
    s32 unk0;
    void *minigame;             /* running minigame, or the asset transfer screen */
    void *screen;               /* open menu or instruction page */
    MpMessage *pendingMessage;
    u8 paused;
    u8 assetsReady;
    void *assetArchive;
    s32 introPage;
    s32 minigameId;             /* MpMinigame */
} MpScreenFlow;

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

typedef struct GaxEnvelopePoint {
    u16 time;                   /* frames */
    s16 slope;                  /* 8.8 fixed point, from the previous point */
    u8 volume;
    u8 unk5[3];
} GaxEnvelopePoint;

#define GAX_ENVELOPE_NONE 0xFF      /* no such point */

typedef struct GaxEnvelope {
    u8 numPoints;
    u8 sustainPoint;            /* hold here until the note is released */
    u8 loopStartPoint;
    u8 loopEndPoint;
    GaxEnvelopePoint points[1];
} GaxEnvelope;

typedef struct GaxInstrument {
    u8 empty;                   /* nonzero: selecting it silences the voice */
    u8 waveIds[4];              /* index into the song's wave bank */
    u8 unk5[3];
    u8 vibratoDelay;
    u8 vibratoDepth;
    u8 vibratoSpeed;
    u8 unkB;
    GaxEnvelope *envelope;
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
    u8 voiceCount;
    u8 unk1[7];
    u16 volume;
    u8 unkA[2];
    u8 *patterns;
    void **instruments;
    GaxWave *waves;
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

/* A mixing rate that the engine supports. */
typedef struct GaxMixingRate {
    u16 rate;                   /* Hz */
    u16 stepScale;              /* frequency to sample step */
} GaxMixingRate;

typedef struct GaxOrder {
    u16 patternOffset;
    s8 transpose;               /* semitones */
    u8 unk3;
} GaxOrder;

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

/* Pattern effects with their parameter. Pitches slide in 1/32 semitones per frame. */
typedef enum {
    GAX_EFFECT_NONE,
    GAX_EFFECT_SLIDE_UP,
    GAX_EFFECT_SLIDE_DOWN,
    GAX_EFFECT_TONE_PORTAMENTO, /* slide to the note within this many frames */
    GAX_EFFECT_ALTERNATE_SPEED = 7, /* two speeds, one per nibble */
    GAX_EFFECT_VOLUME_UP = 10,
    GAX_EFFECT_VOLUME_DOWN,
    GAX_EFFECT_SET_VOLUME,
    GAX_EFFECT_PATTERN_BREAK,
    GAX_EFFECT_EXTENDED,        /* high nibble 0xD: delay the note by low nibble frames */
    GAX_EFFECT_SET_SPEED
} GaxEffect;

#define GAX_NOTE_OFF 1              /* pattern notes: 0 = none, 2 and up = pitch */

typedef struct GaxVoice {
    u8 muted;
    u8 unk1;
    u8 emptyPattern;            /* the current pattern has no rows for this voice */
    u8 emptyRows;               /* rows left to skip */
    u8 waveIndex;               /* into GaxInstrument.waves */
    s8 loopDirection;           /* 1 or -1, for ping-pong loops */
    u8 modulating;
    s8 windowDirection;
    u8 windowTimer;
    u8 vibratoTimer;
    u8 envelopeVolume;
    u8 stepVolume;
    u8 mixVolume;
    s8 reportSlot;              /* entry of GaxParams.instrumentReport; negative = none */
    s16 pitch;
    s16 vibrato;
    u8 stepSpeed;               /* 0 = the instrument runs no further steps */
    u8 fixedPitch;              /* ignore the note and the song's transpose */
    u8 noteVolume;
    u8 stepTimer;
    u8 stepLoopCount;
    u8 released;                /* note off: the envelope may leave its sustain point */
    s16 volumeSlide;
    s16 noteSlide;              /* added to notePitch every frame */
    s16 stepVolumeSlide;
    s16 pitchSlide;
    s16 portamentoTarget;
    s16 portamentoSpeed;        /* 0 = none */
    u16 noteDelay;              /* frames until delayedNote starts */
    u16 stepIndex;
    u16 envelopeTime;
    u16 vibratoPhase;
    GaxInstrument *instrument;
    u8 *patternData;            /* next packed row */
    GaxOrder *orders;
    s32 position;               /* GAX_FRACTION_BITS fixed point */
    s32 windowPosition;
    s32 envelopeState;          /* 0x80000000 = finished */
    s16 notePitch;
    u8 delayedNote;
    u8 delayedInstrument;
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

/* A sound effect voice. */
typedef struct GaxFxVoice {
    GaxVoice voice;
    u8 unk48[8];
} GaxFxVoice;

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

#define GAX_DEFAULT 0xFFFF          /* take this parameter from the song */

/* GaxParams.flags. All but GAX_LOW_PASS are named in the engine's error messages. */
#define GAX_FX_REVERB 0x02
#define GAX_LOW_PASS 0x04           /* filter the mix */
#define GAX_NO_JINGLE 0x10
#define GAX_HALFRATE_FX 0x20
#define GAX_SPEECH 0x40

/* Sizes of what the engine places in its work memory, in bytes. */
#define GAX_ENGINE_SIZE 0x8C        /* without the array of one byte per sound effect voice at its end */
#define GAX_PLAYER_SIZE 0x4C
#define GAX_FX_VOICE_SIZE 80
#define GAX_SPEECH_SIZE 0x7A4

#define GAX_NUM_MIXING_RATES 13
#define GAX_FRAMES_PER_1000_SECONDS 59727   /* the screen refreshes 59.727 times per second */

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

/* The same for the engine copies in the EWRAM programs, which have one word less. */
typedef struct GaxOverlayParams {
    u8 unk0[0x34];
    u8 (*instrumentReport)[4];
} GaxOverlayParams;

typedef struct GaxEngine {
    u8 unk0[4];
    GaxParams *params;
    GaxSong *fxSong;            /* instruments and waves of the sound effects */
    void *fxVoices;
    u32 fxVoiceCount;
    void *speech;               /* speech decoder, GAX_SPEECH_SIZE bytes */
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
    void (*mixVoice)(GaxMixParams *);
    void (*mixVoicePingpong)(GaxMixParams *);
    void *finishMix;            /* turns the mix into output samples */
    void (*applyEcho)(GaxEchoParams *);
    u8 unk70[6];
    u16 totalVolume;            /* sum of the volumes mixed this frame */
} GaxEngine;

/* ---- Card trading over the link cable ---- */

#define NUM_TRADING_CARDS 200

/* Low byte of the button masks, as KEYINPUT orders them. */
#define BUTTON_B 0x02
#define BUTTON_START 0x08

/* Link commands carry their kind in bits 10-12 and a value in bits 0-9. */
#define LINK_CMD_TRADE_STATE 0x0400     /* value: TradeState of the sender */
#define LINK_CMD_OFFER_CARD 0x0800      /* value: card id */
#define LINK_CMD_WITHDRAW_CARD 0x0C00   /* value: card id */
#define LINK_CMD_GAME_ID 0x1000         /* value: which game the sender runs */
#define LINK_CMD_VALUE_MASK 0x03FF

#define LINK_GAME_ID_ORANGE 2

typedef enum {
    TRADE_OPEN_LINK,
    TRADE_LINK_LOST,
    TRADE_WAIT_FOR_PARTNER,
    TRADE_CHOOSE_CARDS,
    TRADE_CONFIRM
} TradeState;

/* One bit per trading card. */
typedef struct {
    s32 count;
    s32 *bits;
} CardSet;

/* Buttons of one player; only the low bytes are described. */
typedef struct {
    u8 unk0[4];
    u8 held;
    u8 unk5[7];
    u8 pressed;
} PlayerInput;

/* Panel that shows both players' offers side by side. */
struct ScreenSprite;

typedef struct {
    u8 unk0[0x38];
    CardSet **offers;
    s32 cardCounts[2];          /* by row: 0 = top, 1 = bottom */
    struct ScreenSprite *cards[2][5]; /* the bottom row runs from right to left */
    struct ScreenSprite *cursor;
    vs32 selectedCard;          /* index into the selected row */
    s32 selectedRow;
    s32 openCardX, openCardY;   /* where the open card came from */
    u8 showingCardName;         /* a card is open: moved to the middle, with its name */
    u8 cardsLaidOut;
} TradeOffersPanel;

typedef struct {
    u8 unk0[0x18];
    void *exitMessage;          /* sent when the player backs out */
    CardSet selectedCards;      /* the local choice, before it reaches the partner */
    CardSet *offers[2];         /* by link player id */
    void *collection;
    TradeOffersPanel *panel;    /* or the waiting or selection panel, depending on state */
    u32 state;                  /* TradeState */
    s32 partnerState;           /* TradeState */
    s32 gameId;
    s32 partnerGameId;
} CardTradeScreen;

/* ---- Card shop ---- */

#define CARD_SHOP_SLOTS 3

typedef struct {
    s32 x, y;
} ScreenPoint;

typedef struct {
    u8 unk0[0x20];
    s16 flipThisOffset;         /* added to the object pointer for the call */
    u16 unk22;
    void (*setFlipY)(void *animation, s32 flip);
} SpriteAnimationVtable;

/* One hardware sprite of a frame. */
typedef struct {
    s16 x, y;                   /* pixels, from the sprite's position */
    u8 shapeSize;               /* OAM shape in bits 2-3, OAM size in bits 0-1 */
    u8 unk5[3];
} SpritePart;

typedef struct {
    SpritePart *parts;
    s32 unk4;                   /* passed on when the frame's tiles are queued */
    u8 unk8[8];
    u8 partCount;
    u8 unk11[0x2C - 0x11];
} SpriteFrame;

typedef struct {
    s32 unk0;
    SpriteFrame *frames;
} SpriteFrameSet;

typedef struct {
    SpriteFrameSet *frameSet;
    u16 *sequence;              /* indices into the frames */
    s32 palette;
} SpriteAnimationData;

#define OBJ_AFFINE_DOUBLE_SIZE 3    /* OamEntry affineMode */

/* The first three attributes of an entry in object attribute memory. */
typedef union {
    struct {
        u32 y:8, affineMode:2, objMode:2, mosaic:1, bpp:1, shape:2;
        u32 x:9, affineIndex:3, flipX:1, flipY:1, size:2;
        u32 tile:10, priority:2, palette:4, unused:16;
    } bits;
    struct {
        u32 attr01;
        u32 attr2;
    } words;
} OamEntry;

typedef struct {
    s32 width, height;          /* pixels */
} ObjSize;

/* Scale factor of a sprite along one axis, both ways round; 8.8 fixed point. */
typedef struct {
    s32 inverse;                /* what the hardware wants */
    s32 scale;
} SpriteScale;

typedef struct {
    u8 unk0[8];
    SpriteAnimationData *data;
    s32 sequenceIndex;
    u8 unk10[8];
    s32 palette;                /* 0 = use the one of data */
    u8 unk1C[0xC];
    u8 flipX;
    u8 flipY;
    u8 unk2A[6];
    SpriteAnimationVtable *vtable;
    OamEntry oam;               /* attributes that all parts share */
} SpriteAnimation;

typedef struct ScreenSprite {
    void *vtable;
    ScreenPoint pos;            /* pixels */
    u8 unkC[0x14];
    SpriteAnimation *animation;
    u8 unk24;                   /* the shop sets it on its cursor and clears it once the cards have landed */
} ScreenSprite;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 category;               /* selects the picture shown in the shop */
} TradingCard;

/* Screen that offers three random trading cards for sale. */
typedef struct {
    u8 unk0[0x34];
    s32 selectedSlot;
    void *background;
    s32 cardSpriteList;
    ScreenSprite *cursor;
    ScreenSprite *unk44;        /* animated every frame, created at the last slot */
    ScreenSprite *cardSprites[CARD_SHOP_SLOTS];
    ScreenSprite *unk54;
    ScreenSprite *cornerIcon;
    s32 cardIds[CARD_SHOP_SLOTS];
    s32 prices[CARD_SHOP_SLOTS]; /* 0 = the player already has the card */
} CardShop;

/* ---- Mystery Game: pick one of several covers; one hides a trading card, another one gems ---- */

#define MYSTERY_GAME_COVER_Y 0x5E00     /* 24.8 fixed point */
#define MYSTERY_GAME_CURSOR_Y 0x3200

typedef struct {
    u8 unk0[0x34];
    s32 coverCount;
    u8 unk38[8];
    s32 cardSlot;               /* cover that hides the card */
    s32 gemSlot;                /* cover that hides the gems */
    s32 selectedSlot;
    u8 unk4C[4];
    s32 coverList;
    ScreenSprite *cardSprite;
    ScreenSprite *cursor;
    ScreenSprite *gemSprite;
    s32 gemPrize;
    s32 cardPrize;              /* index into gTradingCards */
    u32 state;
} MysteryGameScreen;

/* ---- Menus ---- */

/* What a MenuEntry adds to the menu; the comments say how its fields are used. */
typedef enum {
    MENU_ENTRY_BACK_MESSAGE,    /* value: message sent when B is pressed */
    MENU_ENTRY_MOVIE,           /* value: background movie */
    MENU_ENTRY_CURSOR,          /* value: animation; pos: offset from the selected button */
    MENU_ENTRY_TEXT_BUTTON,     /* value: string id; param: the button's message */
    MENU_ENTRY_ICON_BUTTON,     /* value: address of the button's description */
    MENU_ENTRY_BUTTON_ORIGIN,   /* pos: first button; param: spacing */
    MENU_ENTRY_BUTTON_GRID,     /* value: spacing; param: buttons per column */
    MENU_ENTRY_SPRITE,          /* value: animation data; param: passed to the animation */
    MENU_ENTRY_LABEL,           /* value: string id; param: y position */
    MENU_ENTRY_TITLE,           /* a label that the menu keeps a pointer to */
    MENU_ENTRY_END
} MenuEntryType;

typedef struct {
    s32 x, y;
} MenuPoint;

typedef struct {
    s32 type;                   /* MenuEntryType */
    s32 value;
    MenuPoint pos;
    s32 param;
} MenuEntry;

typedef struct {
    s32 unk0;
    void **items;
    s32 unk8;
    s32 count;
} MenuButtonList;

typedef struct {
    void *vtable;
    u8 unk4[0x14];
    void *title;
    MenuButtonList *buttons;
    void *cursor;
    s32 backMessage;            /* 0 = B does nothing */
    s32 selectedButton;
    s32 buttonsPerColumn;       /* 0 = a single column */
    MenuEntry *cursorEntry;
    void *movie;
} MenuScreen;

/* The link multiplayer program has its own menus. Their entry table looks like MenuEntry, with other types. */
typedef enum {
    MP_MENU_ENTRY_BACK_MESSAGE, /* value: message sent when B is pressed */
    MP_MENU_ENTRY_UNUSED,
    MP_MENU_ENTRY_CURSOR,       /* value: animation data; pos: offset from the selected button */
    MP_MENU_ENTRY_TEXT_BUTTON,  /* value: string; param: the button's message; pos.x: host only */
    MP_MENU_ENTRY_BUTTON_ORIGIN, /* pos: first button; param: spacing */
    MP_MENU_ENTRY_SPRITE,       /* value: animation data; param: passed to the animation */
    MP_MENU_ENTRY_LABEL,        /* value: string; param: y position; pos.x: host only */
    MP_MENU_ENTRY_LABEL_AT,     /* value: string; pos: position */
    MP_MENU_ENTRY_TITLE,        /* a label that the menu keeps a pointer to */
    MP_MENU_ENTRY_BACKGROUND,   /* value: background definition */
    MP_MENU_ENTRY_END
} MpMenuEntryType;

typedef struct {
    void *vtable;
    u8 unk4[0x14];
    void *background;
    void *title;
    MenuButtonList *buttons;
    void *cursor;
    s32 backMessage;            /* 0 = B does nothing */
    s32 selectedButton;
    s32 unk30;
    u16 unk34;
    MenuEntry *cursorEntry;
    u8 isHost;                  /* 0: host-only buttons and labels are hidden */
} MpMenu;

/* Source data of the BIOS call BgAffineSet. */
typedef struct {
    s32 words[5];
} BgAffineSource;

/* ---- Text drawing ---- */

/* Control codes inside strings, handled by applyTextControlCode. */
#define TEXT_CODE_SET_FONT 1        /* followed by a font index */
#define TEXT_CODE_PREVIOUS_FONT 2
#define TEXT_CODE_ALIGN_LEFT 3
#define TEXT_CODE_ALIGN_CENTER 4
#define TEXT_CODE_ALIGN_RIGHT 5
#define TEXT_CODE_LEFT_EDGE 6       /* move the left edge of the text box to the cursor */
#define TEXT_CODE_RIGHT_EDGE 7      /* move the right edge of the text box to the cursor */
#define TEXT_CODE_NEWLINE '\n'
#define TEXT_CODE_HALF_LINE '\v'
#define TEXT_CODE_PAGE_END '\f'

typedef enum {
    TEXT_ALIGN_LEFT,
    TEXT_ALIGN_RIGHT,
    TEXT_ALIGN_CENTER
} TextAlignment;

typedef struct {
    s32 x, y;
} TextPoint;

typedef struct {
    s32 x, y, w, h;
} TextRect;

typedef struct {
    u8 unk0[0x10];
    s16 drawThisOffset;         /* added to the font pointer for the call */
    u8 unk12[2];
    void (*draw)(void *font, u8 *start, u8 *end, void *state, s32 unk);
} TextFontVtable;

typedef struct {
    u8 unk0[4];
    u8 *widths;                 /* by character */
    s32 lineHeight;
    u8 unkC[0x20];
    TextFontVtable *vtable;
} TextFont;

typedef struct {
    s32 cursorX, cursorY;
    TextRect box;
    TextFont *font;
    TextFont *previousFont;
    s32 alignment;              /* TextAlignment */
} TextWriterState;

typedef struct {
    void *vtable;
    TextWriterState state;
} TextWriter;

/* ---- Block breaker minigame ---- */

/* Low byte of the button masks, next to BUTTON_B and BUTTON_START. */
#define BUTTON_A 0x01
#define BUTTON_RIGHT 0x10
#define BUTTON_LEFT 0x20

/* Object types this minigame uses, as passed to getObjectsOfType. */
#define OBJECT_TYPE_PLAYER 0
#define OBJECT_TYPE_BALL 2
#define OBJECT_TYPE_BLOCK 7

#define BALL_LAUNCH_SPEED 0x2F8         /* 24.8 fixed point pixels per frame */
#define BALL_AUTO_LAUNCH_TIME 6         /* in half seconds */
#define BLOCK_LOSE_Y 0x95               /* a block below this line ends the game */

/* Positions are 24.8 fixed point. */
typedef struct {
    s32 x, y;
} BlockBreakerPoint;

typedef struct {
    s32 x, y, w, h;
} BlockBreakerRect;

typedef struct {
    u8 held;
    u8 unk1[7];
    u8 pressed;
    u8 unk9[3];
} BlockBreakerInput;

typedef struct {
    s32 vtable;
    s32 items;
    s32 capacity;
    s32 count;
} BlockBreakerObjectList;

/* What the player, the ball and the blocks have in common. */
typedef struct {
    u8 unk0[0x10];
    u8 active;
    u8 unk11[0x15C - 0x11];
    u32 removed : 1;
    u8 unk160[0x168 - 0x160];
    s32 type;                   /* OBJECT_TYPE_* */
    u8 unk16C[0x178 - 0x16C];
    BlockBreakerPoint pos;
} BlockBreakerObject;

typedef struct {
    u8 unk0[0x5C];
    s32 timer;                  /* frames */
    s32 playerX;
    s32 stateEndTime;           /* compared with timer */
    s32 round;
    u8 lost;
    u8 roundWon;
    u8 holdingBall;             /* the ball has not been launched yet */
} BlockBreakerGame;

/* ---- Link multiplayer paddle game: each player guards one side of the field ---- */

#define PADDLE_CHARGE_FRAMES 60     /* hitTimer and catchTimer act from this count on */
#define PADDLE_EFFECT_FRAMES 300    /* how long a ball's effect stays on the paddle */
#define PADDLE_CATCH_RANGE 0x1000   /* 24.8 fixed point */
#define PADDLE_HIT_RANGE 0x2000

typedef enum {
    BALL_NORMAL,
    BALL_HARMFUL,               /* costs a life on contact */
    BALL_ARMABLE,               /* the first touch arms it; once armed it costs a life */
    BALL_EFFECT_3,              /* 3..6: put the paddle in the state of the same number */
    BALL_EFFECT_4,
    BALL_EFFECT_5,
    BALL_EFFECT_6
} BallKind;

typedef enum {
    PADDLE_HURT = 1,
    PADDLE_EFFECT_3 = 3,
    PADDLE_EFFECT_4,
    PADDLE_EFFECT_5,
    PADDLE_EFFECT_6,
    PADDLE_ATTRACTING           /* bends the path of nearby balls towards the paddle */
} PaddleState;

typedef struct {
    u32 unk0 : 5;
    u32 kind : 4;               /* BallKind */
    u32 unk9 : 23;
} BallFlags;

typedef struct {
    u8 unk0 : 4;
    u8 state : 4;               /* PaddleState */
} PaddleStateBits;

/* The timers sit at odd offsets; as bit-fields they are read bytewise. */
typedef struct {
    u8 unk0[0xC];
    u8 pos[0x40];               /* starts with the x, y position */
    s32 player;
    u8 unk50[0xC];
    u8 unk5C : 4;
    u8 state : 4;               /* PaddleState */
    u16 catchTimer : 16;
    u16 hitTimer : 16;
    u16 effectTimer : 16;
    u8 unk63[0x11];
    s32 bounceTimer;            /* set when the paddle deflects a ball */
} __attribute__((packed, aligned(4))) Paddle;

/* ---- Player in the levels ---- */

#define PLAYER_MAX_HEALTH 4
#define SOUND_VOLUME_FULL 0x100         /* playSound: 8.8 fixed point factor */

/* Messages that level objects send to the player. Only the understood ones have a name. */
typedef enum {
    PLAYER_MSG_HURT = 4,                /* value: strength of the hit */
    PLAYER_MSG_GEM_1 = 14,              /* GEM_n: adds n gems */
    PLAYER_MSG_GEM_25,                  /* 15..18 count towards the level's card */
    PLAYER_MSG_GEM_2,
    PLAYER_MSG_GEM_10,
    PLAYER_MSG_GEM_5,
    PLAYER_MSG_STOP = 20,
    PLAYER_MSG_UNLOCK_LEVEL,
    PLAYER_MSG_FINISH_LEVEL = 25,
    PLAYER_MSG_ADD_HEALTH = 75
} PlayerMessageType;

typedef struct {
    s32 value;
    s32 type;                           /* PlayerMessageType */
} PlayerMessage;

typedef struct {
    u8 unk0[0x268];
    s32 unk268;                         /* cleared when the player is hurt */
    u8 unk26C[0xC];
    u8 touchingInteractable;            /* set while an object that reacts to B sends its message */
    u8 unk279[3];
    s32 remainingGems;                  /* -1 = not counted yet */
} LevelPlayer;

/* Side of the field that a paddle guards; the ball bounces away from it. */
typedef enum {
    PADDLE_SIDE_BOTTOM,
    PADDLE_SIDE_LEFT,
    PADDLE_SIDE_TOP,
    PADDLE_SIDE_RIGHT
} PaddleSide;

/* The player of the block breaker, who acts as its paddle. */
typedef struct {
    u8 unk0[0x1E4];
    BlockBreakerPoint center;
    u8 unk1EC[0x22C - 0x1EC];
    s32 side;                   /* PaddleSide */
    s32 railPosition;           /* 0..0x2000, moved by left and right */
    s32 railSpeed;
    u8 unk238[0x255 - 0x238];
    u8 holdingBall;             /* until the ball is launched */
} BlockBreakerPlayer;

/* ---- Link cable connection ---- */

#define LINK_MAX_PLAYERS 4
#define LINK_NO_DATA 0xFFFF             /* what an absent console sends */

/* Values of gLinkState. */
typedef enum {
    LINK_STATE_OPEN,                    /* wait, then switch the serial port to multiplayer mode */
    LINK_STATE_WAIT_FOR_CONSOLES,
    LINK_STATE_IDENTIFY,                /* check that every console sends the same game id */
    LINK_STATE_CONNECTED
} LinkState;

/* Ring buffer; the capacity is a power of two. */
typedef struct {
    u16 *data;
    s32 head;
    s32 tail;
    s32 count;
    s32 capacity;
} LinkQueue;

/* Copies of one value as received from one console; a value seen three times in a row is trusted. */
typedef struct {
    u16 values[16];
    s32 count;
} LinkReceiveBuffer;

/* ---- Text labels ---- */

/* One string with its own font and position. */
typedef struct {
    void *vtable;
    u8 text[0x100];
    TextPoint pos;
    void *font;
    u8 *prefix;                 /* drawn before the text; holds control codes such as the alignment */
    TextRect box;
    u8 hidden;
} TextLabel;

/* ---- Vendor screen: sells a trading card or a round of a minigame for gems ---- */

typedef enum {
    VENDOR_SELLS_CARD,
    VENDOR_SELLS_VASE_SHUFFLE,
    VENDOR_SELLS_MYSTERY_GAME,
    VENDOR_SELLS_SPIN_THE_WHEEL
} VendorOfferKind;

typedef enum {
    VENDOR_OPTION_BUY,
    VENDOR_OPTION_VIEW_CARDS,
    VENDOR_OPTION_CANCEL
} VendorOption;

typedef struct {
    void *background;
    s32 price;                  /* in gems; 0 = free */
    s32 kind;                   /* VendorOfferKind */
} VendorOffer;

typedef struct {
    u8 unk0[0x38];
    u8 notEnoughGems;           /* set when the player tried to buy without enough gems */
    u8 gemCountText[0xB];
    VendorOffer *offer;
    void *background;
    ScreenSprite *gemIcon;      /* next to the price */
    s32 selectedOption;         /* VendorOption */
} VendorScreen;

/* ---- Trading card album ---- */

#define BUTTON_UP 0x40
#define BUTTON_DOWN 0x80
/* The shoulder buttons are in the high byte of the button masks. */
#define BUTTON_HIGH_R 0x01
#define BUTTON_HIGH_L 0x02
#define BUTTON_MASK_R_L 0x0300

#define NUM_CARD_CATEGORIES 10
#define MAX_CARDS_PER_TRADE 5

/* Virtual destructor entry of a g++ vtable. */
typedef struct {
    u8 unk0[8];
    s16 thisOffset;             /* added to the object pointer for the call */
    u16 unkA;
    void (*destroy)(void *object, s32 flags);
} DestructorVtable;

#define DESTROY_AND_FREE 3

typedef struct {
    DestructorVtable *vtable;
} DestructibleObject;

/* Shows the cards of one category in a grid; also used to choose cards for a trade. */
typedef struct {
    u8 unk0[0x38];
    u8 cardOpen;                /* a card was picked with A; the cursor stays on it */
    u8 unk39[3];
    DestructibleObject *tradePopup; /* "Select For Trade" / "UnSelect For Trade" menu */
    s32 category;               /* 0..NUM_CARD_CATEGORIES - 1 */
    s32 openCardIndex;          /* into cards */
    s32 collection;             /* the player's cards */
    s32 tradeSelection;         /* CardSet of the cards to trade; 0 = just browsing */
    s32 newCards;               /* CardSet; its cards are marked when a category loads */
    s32 tradeSelectionCount;
    s32 cardCount;              /* in this category */
    s32 *cards;                 /* card objects of this category */
    ScreenSprite *cursor;
    ScreenSprite *previousArrow; /* L */
    ScreenSprite *nextArrow;    /* R */
    ScreenSprite *scrollUpArrow; /* the down arrow's animation, flipped */
    ScreenSprite *scrollDownArrow;
    s32 visibleCards[9][3];     /* by column and row */
    s32 gridX, gridY;
    s32 cursorColumn, cursorRow;
    s32 scrollColumn, scrollRow;
    s32 columns, rows;
    s32 visibleColumns, visibleRows;
} CardAlbum;

/* ---- Base of all level objects ---- */

/* Positions and rectangles are 24.8 fixed point pixels. */
typedef struct {
    s32 x, y;
} LevelPoint;

typedef struct {
    s32 x, y;
    u32 w, h;
} LevelRect;

typedef struct {
    s32 words[3];
} LevelObjectParams;

/* What a constructor passes to initLevelObject. */
typedef struct {
    LevelObjectParams params;
    s32 width;                  /* hitbox, in pixels */
    s32 height;
} LevelObjectSetup;

typedef struct {
    s16 offsetX, offsetY;       /* from the object's position */
    u8 width, height;           /* pixels */
    u8 unk6[2];
} ObjectHitbox;

/* Buffer of 16 entries of 8 bytes, with one byte per entry behind them. */
typedef struct {
    u8 entries[0x80];
    u8 entryFlags[0x10];
    s32 count;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
} ObjectBuffer;

typedef struct {
    u8 *vtable;
    u8 unk4[3];
    u8 unk7_0 : 6;
    u8 unk7_6 : 2;
    u8 unk8[0xC];
    ObjectBuffer buffer1;
    ObjectBuffer buffer2;
    u8 removed : 1;
    u8 flag1 : 1;
    u8 flag2 : 1;
    u8 flag3 : 1;
    u8 flag4 : 1;
    u8 flag5 : 1;
    u8 flag6 : 1;
    u8 flag7 : 1;
    u8 flag8 : 1;
    u8 flag9 : 1;
    u8 flag10 : 1;
    u8 flag11 : 1;
    u8 flag12 : 1;
    u8 unk15D_5 : 3;
    u8 unk15E[0xE];
    s32 unk16C;
    ObjectHitbox hitbox;
    LevelPoint pos;
    LevelPoint pos2;            /* starts equal to pos */
    s32 unk188;
    s32 unk18C;
    LevelRect previousBounds;
    LevelObjectParams params;
    s32 top, left, right, bottom; /* edges of the hitbox around pos */
    s32 unk1BC;
} LevelObject;

/* ---- Level gate: portal with five lights, one per goal reached in the world ---- */

#define LEVEL_GATE_LIGHTS 5

/* Entry of a g++ vtable. */
typedef struct {
    s16 thisOffset;             /* added to the object pointer for the call */
    u16 unk2;
    void (*call)(void *object);
} VirtualMethod;

typedef struct {
    VirtualMethod unk0;
    VirtualMethod destroy;
    VirtualMethod update;
    VirtualMethod draw;
} LevelObjectVtable;

typedef struct {
    LevelObjectVtable *vtable;
    u8 unk4[0x1C0 - 4];
    s32 sprite;
} LevelGateLight;

typedef struct {
    u8 unk0[0x1C0];             /* LevelObject */
    s32 sprite;
    u8 unk1C4[0x1EC - 0x1C4];
    u8 isOpen;
    u8 unk1ED[0x1FC - 0x1ED];
    LevelGateLight *lights[LEVEL_GATE_LIGHTS];
    s32 blinkTimer;             /* counts down every 8 frames; the light stays lit at 0 */
    s32 blinkingLight;          /* index into lights */
} LevelGate;

/* ---- Background layer blending in the levels ---- */

/* Shadow of the registers BLDCNT and BLDALPHA. */
typedef struct {
    u16 firstBg0:1, firstBg1:1, firstBg2:1, firstBg3:1, firstObj:1, firstBackdrop:1;
    u16 mode:2;                 /* 1 = alpha, 2 = brighten, 3 = darken */
    u16 secondBg0:1, secondBg1:1, secondBg2:1, secondBg3:1, secondObj:1, secondBackdrop:1;
    u16 unk1_6:2;
    u16 firstWeight:5;          /* 0..16 */
    u16 unk2_5:3;
    u16 secondWeight:5;
    u16 unk3_5:3;
} BlendRegisters;

/* From the level data. */
typedef struct {
    s32 layer;                  /* background 0..3 */
    s32 firstWeight;            /* both weights 0: the layer pulses */
    s32 secondWeight;
    s32 mode;
} LayerBlendSetup;

#define BLEND_PULSE_STEPS 32
#define BLEND_PULSE_AMPLITUDE 6
#define ANGLE_FULL_TURN 0x1000          /* for sinFixed30 and cosFixed30 */

typedef struct {
    u32 vtable;
    s32 pulse[BLEND_PULSE_STEPS]; /* one sine wave */
    s32 unk84;
    s32 timer;                  /* the pulse moves on every 8 counts */
    u8 pulsing;
} LayerBlendEffect;

/* ---- Save slot menu ---- */

#define NUM_SAVE_SLOTS 3
#define DEFAULT_VOLUME 0xC8

/* The player's progress, as loaded from a save slot. */
typedef struct {
    s32 count;
    s32 *bits;
} ProgressBitSet;

typedef struct {
    u8 unk0[0xC];
    ProgressBitSet unkC;
    u8 unk14[0x30 - 0x14];
    s32 gems;
    u8 unk34[0x19C - 0x34];
    ProgressBitSet ownedCards;
    ProgressBitSet unk1A4;
    u8 unk1AC[0x1F0 - 0x1AC];
} GameProgress;

/* Menu with one button per save slot, and a fourth button below them. */
typedef struct {
    MenuScreen menu;
    u8 slotTexts[NUM_SAVE_SLOTS][0x40];
} SaveMenu;

/* GAX overlay 1 sound channel (partial; other code accesses overlapping fields). */
typedef struct GaxSfxChannel {
    u8 pad00[0x40];
    s32 priority;
    u8 pad44[4];
    u8 volume;
    u8 paramLo;                 /* arg3 & 0x1F when set */
    u8 hasParam;                /* nonzero when arg3 != -1 */
    u8 paramHi;                 /* (arg3 >> 5) + 2 when set, else 8 */
    u8 soundId;
    u8 pad4D[3];
} GaxSfxChannel;

typedef struct GaxSfxState {
    u8 pad00[0xC];
    GaxSfxChannel *channels;
    u32 channelCount;
    u8 pad14[0x74];
    u8 channelSoundIds[1];      /* indexed by channel */
} GaxSfxState;
