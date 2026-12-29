#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS2_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS2_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands2.cpp: the declarations of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"
#include "DllField/upstream/ScriptCommands2.h"
#include "Vec3.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

struct Unk_DllField_CountTable {
    void Add(u8 index, u16 count) {
        u32 value = m_counts[index] + count;
        if (value >= 1000) {
            value = 999;
        }
        m_counts[index] = value;
    }

    u32 unk_0;
    u32 m_counts[1];
};

#endif
