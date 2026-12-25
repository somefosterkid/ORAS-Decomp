//! DllBattle:0x00063FC8 sub_DllBattle_00063FC8
#include "types.h"
#include "proto/sub_DllBattle_00063FA0.h"
#include "DllBattle/Unk_DllBattle_struct_0001E45C_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBattle_00063FC8(Unk_DllBattle_struct_0001E45C_A1 *arg0) {
    arg0->m_152 = 0U;
    sub_DllBattle_00063FA0(&arg0->m_116[0].m_6, &arg0->m_116[0].m_0);
    if (arg0->m_116[0].m_6.m_0 != 0) {
        arg0->m_152 = (u8) (arg0->m_152 + 1);
    }
    arg0->m_116[0].m_c = 1;
    sub_DllBattle_00063FA0(&arg0->m_116[1].m_6, &arg0->m_116[1].m_0);
    if (arg0->m_116[1].m_6.m_0 != 0) {
        arg0->m_152 = (u8) (arg0->m_152 + 1);
    }
    arg0->m_116[1].m_c = 1;
    sub_DllBattle_00063FA0(&arg0->m_116[2].m_6, &arg0->m_116[2].m_0);
    if (arg0->m_116[2].m_6.m_0 != 0) {
        arg0->m_152 = (u8) (arg0->m_152 + 1);
    }
    arg0->m_116[2].m_c = 1;
    sub_DllBattle_00063FA0(&arg0->m_116[3].m_6, &arg0->m_116[3].m_0);
    if (arg0->m_116[3].m_6.m_0 != 0) {
        arg0->m_152 = (u8) (arg0->m_152 + 1);
    }
    arg0->m_116[3].m_c = 1;
}
