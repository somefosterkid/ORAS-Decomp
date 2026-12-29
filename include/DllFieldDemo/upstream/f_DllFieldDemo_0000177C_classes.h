#ifndef INCLUDE_DLLFIELDDEMO_UPSTREAM_F_DLLFIELDDEMO_0000177C_CLASSES_H
#define INCLUDE_DLLFIELDDEMO_UPSTREAM_F_DLLFIELDDEMO_0000177C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldDemo_0000177C.cpp; names are guesses
#include "types.h"

struct Unk_DemoParam {
    u8 unk_0[0x10];
    void* unk_10;
    u8 unk_14[3];
    bool canSkip;
    bool* skipped;
};

struct Unk_SequenceWork {
    u8 unk_0[0x10];
    void* unk_10;
    u8 unk_14[0x254];
    void* unk_268;
    u8 unk_26C[2];
    bool unk_26E;
};

struct Unk_Sequence {
    u8 unk_0[0xC];
    Unk_SequenceWork* work;
};

struct Unk_Demo {
    Unk_DemoParam* param;
    void* fade;
    void* layout;
    void* renderer;
    void* system;
    Unk_Sequence* sequence;
    u8 unk_18[0x10];
    bool done;
    u8 unk_29[0x6B];
    bool started;
    u8 unk_95[3];
    u32 step;
    u8 unk_9C[4];
    bool counts;
    u8 unk_A1[0xB];
    void* unk_AC;
    bool linked;
    u8 unk_B1[7];
    void* effects;
};

struct Unk_Color {
    Unk_Color(f32 r, f32 g, f32 b, f32 a) : r(r), g(g), b(b), a(a) {}
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};


#endif
