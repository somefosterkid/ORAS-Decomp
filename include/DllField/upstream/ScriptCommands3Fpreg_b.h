#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS3FPREG_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS3FPREG_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands3Fpreg.cpp: the declarations of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"
#include "DllField/upstream/ScriptCommands3Fpreg.h"
#include "Vec3.h"

typedef Vec3Init Unk_Vec3;

struct Unk_DllField_Sky {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[8];
    u8 unk_1C;
};

struct Unk_DllField_CharacterMemory_ScriptCommands3Fpreg_b {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

extern const u16 data_DllField_000F80F4[];

struct Unk_DllField_Listed_ScriptCommands3Fpreg_b {
    void* unk_0;
    u8 unk_4;
    u8 unk_5;
};

#endif
