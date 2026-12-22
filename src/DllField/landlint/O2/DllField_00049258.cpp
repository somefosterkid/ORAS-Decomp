//@flags: O2
//! DllField:0x00049258 sub_DllField_00049258
#include "types.h"
#include "DllField/sub_DllField_00000D10.h"
#include "DllField/Unk_DllField_struct_00049258.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



#include "proto/sub_DllField_00001D68.h"
#include "DllField/sub_DllField_00001F00.h"



extern "C" s32 sub_DllField_00049258(Unk_DllField_struct_00049258 *arg0) {
    s32 temp_r0;

    s16 *p = (s16 *)&arg0->m_10;
    *p = 0;
    sub_DllField_00000D10(arg0->m_0, p + 2);
    sub_DllField_00001F00(arg0->m_0, 0x4A);
    sub_DllField_00001D68(arg0->m_0, 0x20);
    temp_r0 = arg0->m_c;
    if ((s32) (temp_r0 + 1) >= 0) {
        arg0->m_c = (s32) (temp_r0 + 1);
    }
    return 1;
}
