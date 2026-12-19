//! 0x004C80E0 sub_main_004C80E0
#include "types.h"
#include "main/Unk_sub_main_004C80E0_Arg0.h"
#include "main/Unk_sub_main_004C80E0_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004C80E0(Unk_sub_main_004C80E0_Arg0_Arr *arg0, u32 arg1) {
    if (!(arg1 < 3U)) {
      return 0;
    }
    else {
        return arg0->m_c[arg1].m_0;
    }
}
