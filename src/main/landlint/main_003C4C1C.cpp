//! 0x003C4C1C sub_main_003C4C1C
#include "types.h"
#include "main/Unk_sub_main_003C4C1C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdaPv(...);
extern "C" s32 _ZdlPv(...);


extern "C" Unk_sub_main_003C4C1C_Arg0 *sub_main_003C4C1C(Unk_sub_main_003C4C1C_Arg0 *arg0) {
    if (arg0->m_0 != 0) {
        _ZdaPv();
        _ZdlPv(arg0->m_4);
    }
    return arg0;
}
