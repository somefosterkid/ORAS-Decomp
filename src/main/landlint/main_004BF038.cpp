//! 0x004BF038 sub_main_004BF038
#include "types.h"
#include "main/Unk_sub_main_004BF038_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004BF038(Unk_sub_main_004BF038_Arg0 *arg0) {
    if ((arg0->m_11D != 0) || ((arg0->m_98 != 0) && ((u32) arg0->m_288 >= 3U))) {
        return 1;
    }
    return 0;
}
