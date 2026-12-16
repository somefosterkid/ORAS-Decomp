//! 0x004C5354 sub_main_004C5354
#include "types.h"
#include "main/Unk_sub_main_004C5354_Arg0_28_0.h"
#include "main/Unk_sub_main_004C5354_Arg0_28.h"
#include "main/Unk_sub_main_004C5354_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_004C77D4(...);

extern "C" s32 sub_main_004C5354(Unk_sub_main_004C5354_Arg0 *arg0) {
    if ((sub_main_004C77D4(arg0->m_8) != 0) && (arg0->m_28->m_0->m_24(arg0->m_28) != 0)) {
        return 1;
    }
    return 0;
}
