//! 0x003D2CFC sub_main_003D2CFC
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_003D2CFC(Unk_sub_003D2D78_Arg0 *cmd)
{
    u8 *list = sub_0019C360(cmd->m_4);
    Unk_sub_0019C3D0_Entry *entry = sub_main_0019C3D0(list, sub_main_0019C368(list), 4);
    if (entry != 0) {
        Unk_sub_003D2D78_Owner *owner = cmd->m_4;
        sub_main_003DC114(owner->m_60, 0x2745, entry, cmd->m_2, 0, 0, 0);
        return;
    }
    sub_0014EA9C(0, 0, 0);
}
