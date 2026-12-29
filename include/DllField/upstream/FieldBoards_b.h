#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDBOARDS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDBOARDS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldBoards.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldBoards.h"

struct Unk_DllField_Work90 {
    u8 pad_0[0x1C];
    u16 unk_1C;
};

struct Unk_DllField_ScriptWork_FieldBoards_b {
    u8 pad_0[0x90];
    Unk_DllField_Work90* unk_90;
};

struct Unk_DllField_Script_FieldBoards_b {
    u8 pad_0[0x44];
    Unk_DllField_ScriptWork_FieldBoards_b* unk_44;
    void* unk_48;
};

#endif
