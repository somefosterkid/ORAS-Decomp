#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POKEWIN_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POKEWIN_H

#include "types.h"

struct Unk_DllBattle_PokeParam;
class Unk_00063DCC;

// one of the six windows of the battle screen (Unk_DllBattle_Sub190 +0x8e4); only what its users read
struct Unk_DllBattle_PokeWin {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_DllBattle_PokeParam *poke);
    virtual void vf4(int a);
    virtual void vf5();
    virtual bool vf6();
    u8 unk_4[0x8];
    Unk_00063DCC *m_c;
    u8 unk_10[0x25];
    u8 m_35;
    u8 unk_36[0x6];
    s32 m_3c;
};

#endif
