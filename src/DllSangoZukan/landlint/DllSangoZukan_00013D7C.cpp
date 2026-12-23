//! DllSangoZukan:0x00013D7C sub_DllSangoZukan_00013D7C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00013D7C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllSangoZukan_00000400(void *, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000AB8(void* p, u32 a, u32 b);
#include "proto/sub_DllSangoZukan_00000AC0.h"



extern "C" void sub_DllSangoZukan_00013D7C(Unk_DllSangoZukan_struct_00013D7C *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = arg0->m_690;
    if (arg2 != 0) {
        sub_DllSangoZukan_00000AB8(temp_r0, arg1, 1);
    } else {
        sub_DllSangoZukan_00000AC0(temp_r0, arg1, 1);
    }
    sub_DllSangoZukan_00000400(arg0->m_690, arg1, arg2);
}
