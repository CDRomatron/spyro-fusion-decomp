typedef struct Sub { u8 pad0; u8 unk1; } Sub;
typedef struct Ent { u8 unk0; u8 pad1[7]; u8 unk8; u8 pad9[3]; Sub *unkC; u8 unk10; } Ent;
typedef struct Game4 { u8 pad0[0x34]; u8 *unk34; } Game4;
typedef struct Game8 { u8 pad0[0x10]; Ent **unk10; } Game8;
typedef struct Game { u8 pad0[4]; Game4 *unk4; Game8 *unk8; } Game;
typedef struct Obj {
    u8 unk0;
    u8 pad1[8];
    u8 unk9;
    u8 padA[3];
    s8 unkD;
    u16 unkE;
    u8 pad10[2];
    u8 unk12;
    u8 unk13;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u16 unk18;
    u16 unk1A;
    u8 pad1C[2];
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u8 pad24[2];
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    Ent *unk2C;
    u8 pad30[0x10];
    u32 unk40;
    u16 unk44;
    u8 pad46[2];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
} Obj;
typedef struct Req { u8 pad0[0x12]; u8 unk12; u8 unk13; } Req;

extern Game *gMpGaxState;
u8 mpGaxMixVoice(Obj *, Req *, void *, s32);
void gaxUpdateMpGaxVoiceState(Obj *);
void mpGaxAdvanceMacroStep(Obj *);

static inline void Start(Obj *voice) {
    Game *engine;
    Game8 *song;
    Ent *entry;
    u32 voiceId;
    u8 command = voice->unk4B;

    if (command == 1) {
        if (voice->unk2C != NULL && voice->unk2C->unkC->unk1 == 0xFF) {
            voice->unkE = 0x8AD0;
            voice->unk1E = 0;
            voice->unk40 = 0x80000000;
            voice->unk2C = NULL;
        }
        voice->unk17 = 1;
    } else if (command > 1) {
        voice->unk44 = (command - 2) << 5;
        voice->unk17 = 0;
    }
    voiceId = voice->unk4C;
    engine = gMpGaxState;
    song = engine->unk8;
    if (voiceId != 0) {
        entry = song->unk10[voiceId];
        voice->unk2C = entry;
        voice->unk28 = 0;
        voice->unk2A = 0;
        voice->unk9 = entry->unk8;
        voice->unk26 = 0;
        voice->unk15 = 0;
        voice->unk16 = 0;
        voice->unk14 = 0xFF;
        voice->unk17 = 0;
        voice->unk22 = 0;
        voice->unk20 = 0;
        voice->unk12 = entry->unk10;
        if (entry->unk0 != 0) {
            voice->unk2C = NULL;
        } else if (engine->unk4->unk34 != NULL) {
            if (voice->unkD >= 0)
                engine->unk4->unk34[voice->unkD * 4] = voiceId;
        }
    }
    if (voice->unk4B > 1)
        voice->unk44 += voice->unk49;
    voice->unk14 = voice->unk48;
    voice->unk18 = 0;
    voice->unk1A = 0;
    voice->unk4C = 0;
    voice->unk49 = 0;
    voice->unk4B = 0;
}

/**
 * Ticks one MP GAX macro/music voice for a frame: applies player start/stop commands,
 * advances the macro step when due, updates voice state, and mixes the voice.
 * Returns 0 when the voice is muted, otherwise the mix result.
 */
u8 mpGaxTickMacroVoice(Obj *voice, Req *player) {
    if (player->unk13 != 0)
        voice->unk2C = NULL;
    if (player->unk12 != 0) {
        if (voice->unk4B == 1 || (voice->unk4B != 0 && voice->unk4C != 0)) {
            if (player->unk13 == 0)
                Start(voice);
        }
    }
    if (voice->unk2C != NULL && voice->unk15 == 0) {
        if (voice->unk12 != 0) {
            mpGaxAdvanceMacroStep(voice);
            voice->unk15 = voice->unk12 - 1;
        }
    } else {
        voice->unk15 = voice->unk15 - 1;
    }
    gaxUpdateMpGaxVoiceState(voice);
    if (voice->unk4A != 0)
        voice->unk13 = 0;
    if (voice->unk0 != 0)
        return 0;
    return mpGaxMixVoice(voice, player, gMpGaxState->unk8, 1);
}
