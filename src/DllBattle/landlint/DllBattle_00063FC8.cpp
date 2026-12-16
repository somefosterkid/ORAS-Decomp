//! DllBattle:0x00063FC8 sub_DllBattle_00063FC8
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00063FC8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00063FA0(...);

extern "C" void sub_DllBattle_00063FC8(Unk_sub_DllBattle_00063FC8_Arg0 *arg0) {
    arg0->m_152 = 0U;
    sub_DllBattle_00063FA0(&arg0->m_11C, &arg0->m_116);
    if (arg0->m_11C != 0) {
        arg0->m_152 = (u8) (arg0->m_152 + 1);
    }
    arg0->m_122 = 1;
    sub_DllBattle_00063FA0(&arg0->m_12A, &arg0->m_124);
    if (arg0->m_12A != 0) {
        arg0->m_152 = (u8) (arg0->m_152 + 1);
    }
    arg0->m_130 = 1;
    sub_DllBattle_00063FA0(&arg0->m_138, &arg0->m_132);
    if (arg0->m_138 != 0) {
        arg0->m_152 = (u8) (arg0->m_152 + 1);
    }
    arg0->m_13E = 1;
    sub_DllBattle_00063FA0(&arg0->m_146, &arg0->m_140);
    if (arg0->m_146 != 0) {
        arg0->m_152 = (u8) (arg0->m_152 + 1);
    }
    arg0->m_14C = 1;
}
