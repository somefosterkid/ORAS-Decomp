// Command record of kind 0x04 handed out by sub_DllBattle_0006FCCC: gives a pokemon hit points back (0x0002E830, 0x00031424)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND04_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND04_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind04 {
    u32 m_0;            // the record header sub_DllBattle_0006FCCC fills
    u16 m_4;            // hit points
    u8 m_6;             // id of the pokemon
    u8 m_7;
    Unk_00051210 m_8;   // message shown when it worked
};

#endif
