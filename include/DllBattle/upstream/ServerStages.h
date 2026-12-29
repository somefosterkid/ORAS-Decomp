// from lovinitvernon/oras-decomp (CC0), include/DllBattle/ServerStages.h: names are guesses
#ifndef DLLBATTLE_SERVERSTAGES_H
#define DLLBATTLE_SERVERSTAGES_H

#include "DllBattle/upstream/BattleCommander.h"

// The server of a battle goes from stage to stage. A stage is called again and again with a step number and sets the
// next one when it is done. All names are guesses.

// one entry of the table of stages, two words
struct Unk_Stage {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_Packet {
    u8 size;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
    u8 unk_5;
    u8 data[0x3C];
};

struct Unk_Large {
    u32 size;
    u32 unk_4;
    u8 data[4];
};

struct Unk_Stages {
    Unk_Stage now;
    u32 step;
    u8 unk_C[4];
    Unk_PlayRule* rule;
    u8 unk_14[0x38];
    u8* flow;
    u8 unk_50[0x14];
    Unk_Packet packet;
    u8 unk_A6[0xE];
    u32 orders[4][6];
    union {
        u8 counts[4];
        u32 all;
    };
    u8 unk_118[0x1780];
    Unk_Large* large;
    u8 told[10];
    u8 toldCount;
};

extern "C" {
void f_DllBattle_000750D8(Unk_Stages* me);
bool f_DllBattle_00075150(Unk_Stages* me);  // all clients have answered (guess)
void f_DllBattle_000752C8(Unk_Stages* me, u32 kind, const void* data, u32 size);

extern const Unk_Stage data_DllBattle_000DB258[];
}

#endif
