//! DllField:0x00096B70 sub_DllField_00096B70
#include "types.h"
#include "DllField/Unk_sub_DllField_00096B70_Arg0_8.h"
#include "DllField/Unk_sub_DllField_00096B70_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u32 *sub_DllField_00003868(s32, s32);
extern "C" u32 *sub_DllField_00003870(s32);


extern "C" u32 *sub_DllField_00096B70(Unk_sub_DllField_00096B70_Arg0 *arg0) {
    u32 *p = sub_DllField_00003868(arg0->m_c, arg0->m_10);
    if (*p <= 5U) {
        return sub_DllField_00003870(arg0->m_8->m_1ec);
    }
    return p;
}
