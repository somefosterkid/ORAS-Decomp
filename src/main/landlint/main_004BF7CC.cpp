//! 0x004BF7CC sub_main_004BF7CC
#include "types.h"
#include "main/Unk_sub_main_004BF7CC_Arg0_14_0.h"
#include "main/Unk_sub_main_004BF7CC_Arg0_14.h"
#include "main/Unk_sub_main_004BF7CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004BF7CC(Unk_sub_main_004BF7CC_Arg0 *arg0) {
    if ((arg0->m_18 != 0) && (arg0->m_1c != 0)) {
        return arg0->m_24;
    }
    return arg0->m_14->m_0->m_54(arg0->m_14);
}
