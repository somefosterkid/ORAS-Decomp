//! DllField:0x0005CB64 sub_DllField_0005CB64
#include "types.h"
#include "DllField/Unk_sub_DllField_0005CB64_Arg0_1C.h"
#include "DllField/Unk_sub_DllField_0005CB64_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00002BA0(s32, s32, f32);

extern "C" s32 sub_DllField_0005CB64(Unk_sub_DllField_0005CB64_Arg0 *arg0) {
    { s32 k0 = 0; f32 k1 = 1.0f; sub_DllField_00002BA0(arg0->m_1c->m_24, k0, k1);
     }return 1;
}
