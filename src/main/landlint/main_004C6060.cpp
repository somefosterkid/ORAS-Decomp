//! 0x004C6060 sub_main_004C6060
#include "types.h"
#include "main/Unk_sub_main_004C6060_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" s16 sub_main_004C6060(Unk_sub_main_004C6060_Arg0 *arg0) {
    s16 temp_r6;

    if ((((s16) arg0->m_c8 % (s16) arg0->m_9e) == 0) && (arg0->m_ce == 0) && (arg0->m_108 == 0)) {

    } else {
        sub_00126174(0, 0, 0);
    }
    temp_r6 = arg0->m_ee;
    if ((((s16) arg0->m_c8 % (s16) arg0->m_9e) == 0) && (arg0->m_ce == 0) && (arg0->m_108 == 0)) {

    } else {
        sub_00126174(0, 0, 0);
    }
    return (s16) ((((s16) arg0->m_c8 / (s16) arg0->m_9e) * arg0->m_90) + temp_r6);
}
