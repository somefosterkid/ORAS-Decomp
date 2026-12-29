#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHFORMS_00096F7C_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHFORMS_00096F7C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchForms_00096F7C.cpp: the declarations of that file; names are guesses
#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_DllField_MapItem {
public:
    virtual ~Unk_DllField_MapItem();
};

struct Unk_DllField_MapRecord {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x8];
    Unk_DllField_MapItem* unk_14;
    u8 pad_18[0x4];
    s8 unk_1C;
};

struct Unk_DllField_MapEvent {
    u8 pad_0[0x4];
    Unk_DllField_MapRecord* unk_4;
    u8 pad_8[0x4];
    u16 unk_C;
};

struct Unk_DllField_MapSave {
    u8 pad_0[0x20400];
    u8 unk_20400;
};

struct Unk_DllField_MapScene {
    u8 pad_0[0x1c];
    Unk_DllField_MapSave** unk_1C;
};

struct Unk_DllField_MapWork {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_DllField_MapWriter {
    u32 unk_0;
};

#endif
