typedef struct { s32 a, b, c; } Triple;
typedef struct { s32 pad; Triple t; } G6C04;
extern G6C04 gInput;
Triple getInputState(void *arg0, void *arg1) {
    return gInput.t;
}
