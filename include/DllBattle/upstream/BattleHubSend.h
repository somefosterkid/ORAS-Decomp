#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEHUBSEND_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEHUBSEND_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleHubSend.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_Seat;

struct Unk_DllBattle_Message {
    u16 kind;
    u16 size;
    u8 data[0x1774];
};

struct Unk_DllBattle_Port {
    u32 state[2];
    Unk_DllBattle_Message message;
    u8 kind;
    u8 unk_1781;
    u8 busy;
    u8 low : 4;
    u8 high : 4;
};

struct Unk_DllBattle_Seat {
    Unk_DllBattle_Port* port;
    u8 unk_4[7];
    u8 side;
    bool Used() const {
        return side != 0xFF;
    }
};

struct Unk_DllBattle_Hub {
    u8 unk_0[0x1C];
    Unk_DllBattle_Seat seats[4];
    Unk_DllBattle_Seat* Seat(u32 i) {
        return seats[i].side != 0xFF ? &seats[i] : 0;
    }
};

#endif
