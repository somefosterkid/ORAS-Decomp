#ifndef INCLUDE_DLLBATTLE_UPSTREAM_CLIENTPOKEMONCOMMANDS2_H
#define INCLUDE_DLLBATTLE_UPSTREAM_CLIENTPOKEMONCOMMANDS2_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientPokemonCommands2.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleCommander.h"

// What a client writes to its pokemon when the server says so: stages, moves, causes (guesses).

struct Unk_DllBattle_Turned {
    u8 unk_0[0x157];
    u8 type;
    u16 turns;
    u16 unk_15A;
    u16 same;
    u8 last;
    u8 unk_15F;
    u16 move;
    u16 unk_162;
    u16 unk_164;
    u8 unk_166[3];
    u8 unk_169[0x99];
    u8 lost[3];
    u8 at;
    u8 unk_206[4];
    u16 unk_20A;
    u8 unk_20C;
};

struct Unk_DllBattle_Remembered {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;

    Unk_DllBattle_Remembered(u8 a, u8 b, u16 d, u8 c, u16 e) {
        unk_0 = d;
        unk_2 = e;
        unk_4 = c;
        unk_5 = a;
        unk_6 = b;
    }
};

#endif
