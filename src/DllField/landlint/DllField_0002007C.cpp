//! DllField:0x0002007C sub_DllField_0002007C
#include "types.h"
#include "DllField/Unk_sub_DllField_0002007C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_DllField_00000B08(f32, f32);

extern "C" void sub_DllField_0002007C(Unk_sub_DllField_0002007C_Arg0 *arg0, f32 arg_s0) {
    arg0->m_10 = sub_DllField_00000B08(arg0->m_10, arg_s0);
    arg0->m_18 = sub_DllField_00000B08(arg0->m_18, arg_s0);
}
