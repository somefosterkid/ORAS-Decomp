//! DllReport:0x00002298 sub_DllReport_00002298
#include "types.h"
#include "DllReport/Unk_sub_DllReport_00002298_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllReport_00000580(...);
extern "C" s32 sub_DllReport_00000588(...);


extern "C" s32 sub_DllReport_00002298(Unk_sub_DllReport_00002298_Arg0 *arg0) {
    u8 sp0;

    if (sub_DllReport_00000580(arg0->m_8, &sp0) == 0) {
        return 0xF;
    }
    if (sp0 != 0) {
        return 0x10;
    }
    arg0->m_98 = sub_DllReport_00000588(0x96);
    arg0->m_9C = 0;
    return 0x10;
}
