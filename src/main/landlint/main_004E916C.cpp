//! 0x004E916C sub_main_004E916C
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_004E916C_Arg0_0.h"
#include "main/Unk_sub_main_004E916C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u8 sub_main_004E916C(Unk_sub_main_004E916C_Arg0 *arg0) {
    if (arg0->m_0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    return arg0->m_0->m_154;
}
