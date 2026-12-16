//! 0x00437FD4 sub_main_00437FD4
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_00437FD4_Arg0_18.h"
#include "main/Unk_sub_main_00437FD4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u8 *sub_main_00437FD4(Unk_sub_main_00437FD4_Arg0 *arg0) {
    u8 *var_r0;

    if ((arg0->m_18 != 0) || (sub_00126174(0, 0, 0), var_r0 = (u8 *)(arg0->m_18), (var_r0 != 0))) {
        var_r0 = arg0->m_18->m_80;
    }
    return var_r0;
}
