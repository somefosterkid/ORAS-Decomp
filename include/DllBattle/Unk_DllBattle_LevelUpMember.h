#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_LEVELUPMEMBER_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_LEVELUPMEMBER_H
#include "types.h"

// The object behind m_0 (only passed on to the callees here). Names are guesses.
struct Unk_DllBattle_LevelUpParam;

// one of the four move slots
struct Unk_DllBattle_LevelUpMove {
    u16 m_0;
    u8 m_2;
    u8 unk_3;
    u8 m_4;
    u8 unk_5[9];
};

// the block at +0x10C
struct Unk_DllBattle_LevelUpMoves {
    u8 unk_0[0xa];
    Unk_DllBattle_LevelUpMove m_a[4];
};

// the object sub_DllBattle_00078BD4 works on
struct Unk_DllBattle_LevelUpMember {
    Unk_DllBattle_LevelUpParam *m_0;
    u32 unk_4;
    u32 m_8;
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u8 unk_12[6];
    u8 m_18;
    u8 unk_19[2];
    u8 m_1b;
    u8 unk_1c[0xda];
    u16 m_f6;
    u16 m_f8;
    u16 m_fa;
    u16 m_fc;
    u16 m_fe;
    u8 unk_100[0xc];
    Unk_DllBattle_LevelUpMoves m_10c;
    u8 unk_14e[5];
    u8 m_153;
};
#endif
