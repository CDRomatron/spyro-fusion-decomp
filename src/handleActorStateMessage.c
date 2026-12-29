typedef struct { u8 pad[0x1DC]; s32 f1DC; s32 f1E0; u8 pad2[0x28]; s32 f20C; } ActorObj;
typedef struct { u8 pad[4]; s32 messageType; } ActorMessage;
extern s32 handleDefaultMessage(ActorObj *actor);

/**
 * Handles actor state messages 0x2E-0x3D by setting one of two state fields,
 * or falls back to the default handler when busy or for unknown messages.
 */
u8 handleActorStateMessage(ActorObj *actor, ActorMessage *message) {
    if (actor->f20C == 5) goto dflt;
    switch (message->messageType) {
    case 0x2E: actor->f1E0 = 0; return 1;
    case 0x2F: actor->f1E0 = 1; return 0;
    case 0x30: actor->f1E0 = 2; return 1;
    case 0x31: actor->f1E0 = 3; return 1;
    case 0x32: actor->f1E0 = 4; return 1;
    case 0x33: actor->f1E0 = 5; return 0;
    case 0x34: actor->f1E0 = 6; return 1;
    case 0x35: actor->f1E0 = 7; return 1;
    case 0x36: actor->f1DC = 0; return 1;
    case 0x37: actor->f1DC = 1; return 0;
    case 0x38: actor->f1DC = 2; return 1;
    case 0x39: actor->f1DC = 3; return 1;
    case 0x3A: actor->f1DC = 4; return 1;
    case 0x3B: actor->f1DC = 5; return 0;
    case 0x3C: actor->f1DC = 6; return 1;
    case 0x3D: actor->f1DC = 7; return 1;
    }
dflt:
    return handleDefaultMessage(actor);
}
