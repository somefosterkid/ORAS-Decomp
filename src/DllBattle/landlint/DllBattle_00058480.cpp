//! DllBattle:0x00058480 sub_DllBattle_00058480
#include "types.h"
#include "DllBattle/sub_DllBattle_00001608.h"
#include "DllBattle/sub_DllBattle_00001708.h"
#include "proto/sub_DllBattle_0005BB9C.h"
#include "proto/sub_DllBattle_000584D4.h"
#include "DllBattle/Unk_sub_DllBattle_00058480_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





/* Warning: missing "bx $lr" in last block of sub_DllBattle_00058480 (initial). */




// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_DllBattle_00058480(Unk_sub_DllBattle_00058480_Arg0 *arg0) {
    sub_DllBattle_00001608(arg0->m_f0);
    arg0->m_24 = 0;
    arg0->m_e4 = 3;
    arg0->m_f8 = 0;
    arg0->m_f9 = 0;
    { s8 *at_4 = &arg0->m_fa; *at_4 = 0x1B; }
    sub_DllBattle_0005BB9C(1);
    sub_DllBattle_00001708(arg0->m_f4, 0);
    return sub_DllBattle_000584D4(arg0->m_e8, 65);
}
