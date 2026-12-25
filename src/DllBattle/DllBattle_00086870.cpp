//! DllBattle:0x00086870 sub_DllBattle_00086870
#include "types.h"
#include "DllBattle/Unk_DllBattle_CmdE9F0.h"

extern "C" void sub_DllBattle_00086870(s32 value, s32 value2) {
    Unk_DllBattle_E9F0Node *node = data_DllBattle_001092B0.m_60;
    if (node != 0) {
        do {
            if (node->m_3b == value && node->m_10 == value2) {
                node->m_18 |= 0x40000000;
            }
            node = node->m_4;
        } while (node != 0);
    }
}
