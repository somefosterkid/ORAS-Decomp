// Command record of kind 0x3E handed out by sub_DllBattle_0006FCCC (0x0002E830)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND3E_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND3E_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind3E {
    u32 m_0;            // the record header sub_DllBattle_0006FCCC fills
    u8 m_4;             // id of the pokemon
    u8 m_5;
    Unk_00051210 m_8;   // message
};

#endif
