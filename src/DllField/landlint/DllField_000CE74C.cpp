//! DllField:0x000CE74C sub_DllField_000CE74C
#include "types.h"
#include "DllField/Unk_sub_DllField_000CE74C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000005F8(...);
extern "C" s32 sub_DllField_00000600(...);
extern "C" s32 sub_DllField_0006A8D8(...);



extern "C" void sub_DllField_000CE74C(Unk_sub_DllField_000CE74C_Arg0 *arg0) {
    sub_DllField_000005F8();
    if ((sub_DllField_00000600() == 0) && (arg0->m_48 != 0)) {
        sub_DllField_0006A8D8();
    }
}
