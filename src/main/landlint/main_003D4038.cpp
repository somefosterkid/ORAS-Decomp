//! 0x003D4038 sub_main_003D4038
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/sub_main_003D3130.h"

extern "C" void sub_main_003D4038(Unk_sub_003D2D78_Arg0 *cmd)
{
    s32 value = sub_main_003D3130(cmd->m_4, 9);
    if (value != 0xFFFF) {
        Unk_sub_0019C3D0_Entry *entry = 0;
        Unk_sub_003D2D78_Owner *owner = cmd->m_4;
        sub_main_003DC114(owner->m_60, 0x275A, entry, cmd->m_2, value, 0, 0);
        return;
    }
    sub_0014EA9C(0, 0, 0);
}
