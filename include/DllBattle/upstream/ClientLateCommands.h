#ifndef INCLUDE_DLLBATTLE_UPSTREAM_CLIENTLATECOMMANDS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_CLIENTLATECOMMANDS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientLateCommands.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleCommander.h"

// More commands of a client: what it shows, asks and writes down (guesses).

struct Unk_DllBattle_YesAsker {
    u8 unk_0[0x95];
    u8 yes;
    u8 unk_96[0x12];
    const void* answer;
    u32 size;
};

#endif
