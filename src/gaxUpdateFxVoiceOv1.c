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

extern Game *gGaxStateOv1;
u8 gaxMixVoiceOv1(Obj *, Req *, void *, s32);
void gaxUpdateMpVoiceState(Obj *);
void gaxStepMacroVoiceOv1(Obj *);

static inline void StartFxVoice(Obj *voice) {
    Game *engine;
    Game8 *song;
    Ent *instrument;
    u32 instrumentIdx;
    u8 trigger = voice->unk4B;

    if (trigger == 1) {
        if (voice->unk2C != NULL && voice->unk2C->unkC->unk1 == 0xFF) {
            voice->unkE = 0x8AD0;
            voice->unk1E = 0;
            voice->unk40 = 0x80000000;
            voice->unk2C = NULL;
        }
        voice->unk17 = 1;
    } else if (trigger > 1) {
        voice->unk44 = (trigger - 2) << 5;
        voice->unk17 = 0;
    }
    instrumentIdx = voice->unk4C;
    engine = gGaxStateOv1;
    song = engine->unk8;
    if (instrumentIdx != 0) {
        instrument = song->unk10[instrumentIdx];
        voice->unk2C = instrument;
        voice->unk28 = 0;
        voice->unk2A = 0;
        voice->unk9 = instrument->unk8;
        voice->unk26 = 0;
        voice->unk15 = 0;
        voice->unk16 = 0;
        voice->unk14 = 0xFF;
        voice->unk17 = 0;
        voice->unk22 = 0;
        voice->unk20 = 0;
        voice->unk12 = instrument->unk10;
        if (instrument->unk0 != 0) {
            voice->unk2C = NULL;
        } else if (engine->unk4->unk34 != NULL) {
            if (voice->unkD >= 0)
                engine->unk4->unk34[voice->unkD * 4] = instrumentIdx;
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
 * Updates one overlay-1 sound-effect voice for the current frame: applies pending note/stop requests,
 * starts or steps its instrument macro, advances voice state, and mixes the voice when active.
 */
u8 gaxUpdateFxVoiceOv1(Obj *voice, Req *player) {
    if (player->unk13 != 0)
        voice->unk2C = NULL;
    if (player->unk12 != 0) {
        if (voice->unk4B == 1 || (voice->unk4B != 0 && voice->unk4C != 0)) {
            if (player->unk13 == 0)
                StartFxVoice(voice);
        }
    }
    if (voice->unk2C != NULL && voice->unk15 == 0) {
        if (voice->unk12 != 0) {
            gaxStepMacroVoiceOv1(voice);
            voice->unk15 = voice->unk12 - 1;
        }
    } else {
        voice->unk15 = voice->unk15 - 1;
    }
    gaxUpdateMpVoiceState(voice);
    if (voice->unk4A != 0)
        voice->unk13 = 0;
    if (voice->unk0 != 0)
        return 0;
    return gaxMixVoiceOv1(voice, player, gGaxStateOv1->unk8, 1);
}
