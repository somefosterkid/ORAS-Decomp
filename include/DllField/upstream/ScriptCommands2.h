#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS2_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS2_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands2.cpp: the classes of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"

typedef Vec3Init Unk_Vec3;

struct Unk_DllField_Small {
    u32 unk_0[2];
};

struct Unk_DllField_Pages {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_DllField_RailPosition {
    u8 unk_0[0x38];
};

struct Unk_DllField_Base_ScriptCommands2 {
    u32 unk_0;
};

struct Unk_DllField_GridPosition {
    u8 unk_0[0x38];
};

struct Unk_DllField_Random {
    u32 unk_0[4];
};

#endif
