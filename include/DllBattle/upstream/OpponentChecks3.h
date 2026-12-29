#ifndef INCLUDE_DLLBATTLE_UPSTREAM_OPPONENTCHECKS3_H
#define INCLUDE_DLLBATTLE_UPSTREAM_OPPONENTCHECKS3_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/OpponentChecks3.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_Waza;
struct Unk_DllBattle_Four;
struct Unk_DllBattle_Who;
struct Unk_DllBattle_Thinker_OpponentChecks3;
struct Unk_DllBattle_Ids;
struct Unk_DllBattle_Tab;

struct Unk_DllBattle_Waza {
    u16 id;
    u16 w[6];
};

struct Unk_DllBattle_Four {
    u16 id[4];
};

struct Unk_DllBattle_Who {
    u8 unk_0[0x19];
    u8 slot;
    u8 unk_1A[0x102];
    Unk_DllBattle_Waza wazas[3];
    u8 unk_146[0xC];
    u8 count;
};

struct Unk_DllBattle_Thinker_OpponentChecks3 {
    u8 unk_0[0x8];
    void* sides;
    u8 unk_C[0x190];
    Unk_DllBattle_Four seen[0x18];
};

struct Unk_DllBattle_Ids {
    u32 w[2];
};

struct Unk_DllBattle_Tab {
    u8 unk_0[0x50];
    Unk_DllBattle_Ids ids;
};

#endif
