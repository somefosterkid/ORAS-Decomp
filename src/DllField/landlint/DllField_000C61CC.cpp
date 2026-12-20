//! DllField:0x000C61CC sub_DllField_000C61CC
#include "types.h"
#include "DllField/Unk_sub_DllField_000C61CC_Arg0.h"
#include "DllField/Unk_sub_DllField_000C61CC_Arg3.h"
#include "DllField/Unk_DllField_struct_00073794_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000056A8(...);

extern "C" void sub_DllField_000C61CC(Unk_sub_DllField_000C61CC_Arg0 *arg0, Unk_DllField_struct_00073794_A1 *arg1, s32 *arg2, Unk_sub_DllField_000C61CC_Arg3 *arg3, s32 arg4) {
    sub_DllField_000056A8(*arg0->m_4, *arg2, arg3->m_10, arg1->m_8, arg1->m_c, 0, arg4);
}
