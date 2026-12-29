#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS5FPREG_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS5FPREG_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands5Fpreg.cpp: the classes of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"

struct Unk_DllField_Camera3 {
    u8 unk_0[0x26];
    u8 pad_26[2];
};

struct Unk_DllField_ViewParam {
    u8 unk_0;
    Vec3 unk_4;
    Vec3 unk_10;
    f32 unk_1C;
    f32 unk_20;
    u8 unk_24;
    u8 unk_25;
};

#endif
