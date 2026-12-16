//! DllField:0x00007564 sub_DllField_00007564
#include "types.h"
#include "DllField/Unk_sub_DllField_00007564_Arg0_80_0.h"
#include "DllField/Unk_sub_DllField_00007564_Arg0_80.h"
#include "DllField/Unk_sub_DllField_00007564_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000228(...);
extern "C" s32 sub_DllField_00000308(...);


extern "C" s32 sub_DllField_00007564(Unk_sub_DllField_00007564_Arg0 *arg0, s32 arg1) {
    if (((arg0->m_88 != -1) && (sub_DllField_00000308(sub_DllField_00000228(arg0), 0, arg0->m_88) == 0)) || (arg1 != 1)) {
        return 1;
    }
    if (arg0->m_1c1 == 0) {
        arg0->m_80->m_0->m_4(arg0->m_80);
    }
    return 0;
}
