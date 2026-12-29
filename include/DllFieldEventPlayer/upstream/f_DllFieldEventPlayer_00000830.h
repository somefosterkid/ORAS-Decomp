#ifndef INCLUDE_DLLFIELDEVENTPLAYER_UPSTREAM_F_DLLFIELDEVENTPLAYER_00000830_H
#define INCLUDE_DLLFIELDEVENTPLAYER_UPSTREAM_F_DLLFIELDEVENTPLAYER_00000830_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPlayer/unsorted/f_DllFieldEventPlayer_00000830.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllFieldEventPlayer_DowsingView {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void SetForm(u32 form, u32 a2);
    u8 pad_4[8];
    void* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};

struct Unk_DllFieldEventPlayer_DowsingTask {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_DllFieldEventPlayer_DowsingView* unk_1C;
    u8 unk_20;
};

struct Unk_DllFieldEventPlayer_DowsingSound {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_DllFieldEventPlayer_DowsingScene {
    u8 pad_0[0x1d0];
    void* unk_1D0;
};

struct Unk_DllFieldEventPlayer_DowsingGame {
    u8 pad_0[0x1c];
    Unk_DllFieldEventPlayer_DowsingSound* unk_1C;
    u8 pad_20[0x28];
    Unk_DllFieldEventPlayer_DowsingScene* unk_48;
};

#endif
