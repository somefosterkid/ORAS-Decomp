#ifndef INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_0000363C_H
#define INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_0000363C_H

// from lovinitvernon/oras-decomp (CC0), src/DllConfig/unsorted/f_DllConfig_0000363C.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

struct Unk_DllConfig_Heaps {
    u32 unk_0;
    void* heap;
    void* deviceHeap;
};

struct Unk_DllConfig_Values {
    u8 textSpeed;
    u8 effects;
    u8 rule;
    u8 keys;
    u8 box;
    u8 language;
};

struct Unk_DllConfig_Callback {
    void* function;
    u32 adjust;
};

struct Unk_DllConfig_Callbacks {
    u8 pad_0[0x18];
    Unk_DllConfig_Callback closed;
    u8 pad_20[0x18];
    Unk_DllConfig_Callback chosen;
};

struct Unk_DllConfig_ConfigSave {
    Unk_SaveBlock* data;
};

struct Unk_DllConfig_ConfigUpper {
    void Listen(Unk_DllConfig_Callback a, u8 state) {
        callback = a;
        called = state;
    }

    u8 pad_0[0x24];
    Unk_DllConfig_Callback callback;
    u8 called;
};

struct Unk_DllConfig_ConfigProc {
    u8 pad_0[0x20];
    Unk_DllConfig_Heaps heaps;
    u8 pad_2C[0x18];
    void* unk_44;
    Unk_DllConfig_ConfigSave* save;
    u8 unk_4C;
    Unk_DllConfig_Values now;
    Unk_DllConfig_Values old;
    u8 pad_59[3];
    void* system;
    Unk_DllConfig_ConfigUpper* upper;
    void* lower;
    u32 unk_68;
    Unk_DllConfig_Callback callback;
    u32 step;
};

#endif
