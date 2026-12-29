#ifndef INCLUDE_DLLFIELDEVENTPLAYER_UPSTREAM_F_DLLFIELDEVENTPLAYER_000004C4_H
#define INCLUDE_DLLFIELDEVENTPLAYER_UPSTREAM_F_DLLFIELDEVENTPLAYER_000004C4_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPlayer/unsorted/f_DllFieldEventPlayer_000004C4.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllFieldEventPlayer_CycleView {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void SetForm(u32 form, u32 a2);
    u8 pad_4[8];
    void* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};

struct Unk_DllFieldEventPlayer_CycleTask {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_DllFieldEventPlayer_CycleView* unk_1C;
    u8 unk_20;
    u8 unk_21;
    s32 unk_24;
};

struct Unk_DllFieldEventPlayer_CycleSound {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_DllFieldEventPlayer_CycleGame {
    u8 pad_0[0x1c];
    Unk_DllFieldEventPlayer_CycleSound* unk_1C;
};

#endif
