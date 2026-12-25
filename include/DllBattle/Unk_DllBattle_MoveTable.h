#ifndef DLLBATTLE_UNK_DLLBATTLE_MOVETABLE_H
#define DLLBATTLE_UNK_DLLBATTLE_MOVETABLE_H
#include "types.h"
#include "gfl/grp/RenderTargetController.h"
#include "Unk_Tiny65.h"
// Per side and position, one flag byte and twelve 0x18-byte entries (data_DllBattle_00000000 is [2][15]).
// data_DllBattle_000DA124 is the entry used for the slot number 10.
struct Unk_DllBattle_MoveEntry {
    u8 m_0;
    u8 m_pad1[3];
    s32 m_4;
    u8 m_pad8[0x10];
};
struct Unk_DllBattle_MovePos {
    u8 m_0;
    u8 m_pad1[7];
    Unk_DllBattle_MoveEntry m_8[12];
};
// The object sub_DllBattle_000557F8 works on.
struct Unk_DllBattle_MoveUser {
    u8 m_pad0[0xd6];
    u8 m_d6;   // side
    u8 m_d7;   // position
    u8 m_d8;   // what was chosen
    u8 m_padd9[0xb];
    gfl::grp::RenderTargetController *m_e4;
    u8 m_pade8[8];
    Unk_Tiny65_E *m_f0;
};
extern Unk_DllBattle_MovePos data_DllBattle_00000000[][15];
extern Unk_DllBattle_MoveEntry data_DllBattle_000DA124;
#endif
