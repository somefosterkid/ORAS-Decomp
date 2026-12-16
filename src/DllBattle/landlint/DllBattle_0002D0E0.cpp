//! DllBattle:0x0002D0E0 sub_DllBattle_0002D0E0
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0002D0E0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_DllBattle_0002D0E0(Unk_sub_DllBattle_0002D0E0_Arg0 *arg0) {
    u8 temp_r0;

    if (arg0->m_194 == 0) {
        return arg0->m_178;
    }
    temp_r0 = arg0->m_17c;
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0.65f;
    case 2:
        return 1.2f;
    default:
        return 1.05f;
    }
}
