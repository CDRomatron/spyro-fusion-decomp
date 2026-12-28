typedef struct { s32 a, b, c; } Triple;
typedef struct { s32 pad; Triple t; } G6C04;
extern G6C04 D_02006C04;
Triple sub_0800A468(void *arg0, void *arg1) {
    return D_02006C04.t;
}
