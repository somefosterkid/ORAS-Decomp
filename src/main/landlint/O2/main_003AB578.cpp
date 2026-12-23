//@flags: O2
//! 0x003AB578 sub_main_003AB578
#include "types.h"
#include "main/Unk_main_struct_003AB578.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_003AB578(Unk_main_struct_003AB578 *arg0, s32 arg1) {

    bool kHeld0 = false;
    if ((arg0->m_10) != kHeld0) {
        arg0->m_9 = 1;
    }
    arg0->m_c = arg1;
    if ((arg0->m_10) == kHeld0) {
        arg0->m_8 = 1;
    }
    arg0->m_a = kHeld0;
    return arg1;
}
