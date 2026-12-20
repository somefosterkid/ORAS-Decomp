//! 0x004EAE58 sub_main_004EAE58
#include "types.h"
#include "main/Unk_sub_main_004EAE58_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" u32 sub_main_004EAE58(Unk_sub_main_004EAE58_Arg0 *arg0, s32 arg1) {
    u32 var_r0;
    if (!(arg1 != 0)) {
        var_r0 = arg0->m_4 << 0x17;
        return var_r0 >> 0x1D;
    }
    if (!(arg1 != 1)) {
        var_r0 = arg0->m_4 << 0x14;
        return var_r0 >> 0x1D;
    }
    if (!(arg1 != 2)) {
        var_r0 = arg0->m_4 << 0x11;
        return var_r0 >> 0x1D;
    }
    if (!(arg1 != 3)) {
        var_r0 = arg0->m_4 << 0xE;
        return var_r0 >> 0x1D;
    }
    if (!(arg1 != 4)) {
        var_r0 = arg0->m_4 << 0xB;
        return var_r0 >> 0x1D;
    }
    if (!(arg1 != 5)) {
        var_r0 = arg0->m_4 << 8;
        return var_r0 >> 0x1D;
    }
    sub_00126174(0, 0, 0);
    return 0U;
    return var_r0 >> 0x1D;
}
