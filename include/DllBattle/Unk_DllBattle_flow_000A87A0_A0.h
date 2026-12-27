#ifndef G6_UNK_DLLBATTLE_FLOW_000A87A0_A0_H
#define G6_UNK_DLLBATTLE_FLOW_000A87A0_A0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// The object that picks the move of a computer-controlled pokemon (sub_DllBattle_000A8E40 runs it step by step: for each
// move and each target it lets the scripts of m_c add to a score). Names are guesses, offsets are from that function.
struct Unk_DllBattle_flow_000A87A0_Rule {
    u8 unk_0;
    u8 m_1;
};
struct Unk_DllBattle_flow_000A87A0_Owner {
    u8 unk_0[0x10];
    Unk_DllBattle_flow_000A87A0_Rule *m_10;
};

// the running script: its variables are found by name (sub_DllBattle_00001E90)
struct Unk_DllBattle_flow_000A87A0_Script {
    u8 unk_0[4];
    u8 m_4[0x44];   // the functions of the game are registered here (sub_DllBattle_00001E88)
    void *m_48;     // the script itself
    u8 unk_4c[0x44];
};

// the script file and what was read from it
struct Unk_DllBattle_flow_000A87A0_File {
    void *m_0;      // the open file
    void *m_4;      // the script read last
    s32 m_8;        // its number, below 0: none
};

struct Unk_DllBattle_flow_000A87A0_A0 {
    Unk_DllBattle_flow_000A87A0_Owner *m_0;
    u8 unk_4[8];
    u32 m_c;            // one bit for each script in use
    u32 m_10;           // the script that runs, 15: all are done
    s32 m_14;
    u8 m_18;
    u8 unk_19[3];
    Unk_DllBattle_PokeParam *m_1c;  // the pokemon
    Unk_DllBattle_PokeParam *m_20;  // the target
    Unk_DllBattle_flow_000A87A0_Script m_24;
    Unk_DllBattle_flow_000A87A0_File m_b4;
    u8 unk_c0;
    u8 m_c1;
    u8 m_c2;            // position of the pokemon
    u8 m_c3;            // position of the target
    u8 m_c4;            // move slot
    u8 unk_c5;
    u16 m_c6;           // move id
    u8 unk_c8[4];
    u8 m_cc;            // the state of the move choice (sub_DllBattle_000A9430)
    u8 unk_cd[3];
    s32 m_d0[10][4];    // score of a move against a target
    u8 m_170[10][4];    // 0: has a score, 2: is not possible
    u8 m_198[4];        // the move can be used
    u16 m_19c[24][4];   // for each pokemon the moves seen so far (24 as the owner's table)
    u8 unk_25c[0x1e];
    u8 m_27a;           // target counter
    u8 m_27b;           // 1: the pokemon's own side
};

#endif
