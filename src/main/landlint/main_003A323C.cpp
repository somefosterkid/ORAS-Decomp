//! 0x003A323C sub_main_003A323C
#include "types.h"
#include "main/Unk_sub_main_003A323C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(...);


extern "C" Unk_sub_main_003A323C_Arg0 *sub_main_003A323C(Unk_sub_main_003A323C_Arg0 *arg0) {
    if (arg0->m_4 != 0) {
        _ZdlPv();
        arg0->m_4 = 0;
    }
    if (arg0->m_0 != 0) {
        sub_00126174();
        _ZdlPv();
        arg0->m_0 = 0;
    }
    return arg0;
}
