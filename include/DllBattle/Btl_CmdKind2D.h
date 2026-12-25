// Command record of kind 0x2D handed out by sub_DllBattle_0006FCCC: revives a fainted pokemon (0x0002EBEC)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND2D_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND2D_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind2D {
    u32 m_0;            // the record header sub_DllBattle_0006FCCC fills
    u8 m_4;             // id of the pokemon
    u16 m_6;            // hit points it comes back with
    Unk_00051210 m_8;   // message shown when it worked
};

#endif
