//! DllField:0x00048B0C sub_DllField_00048B0C
#include "types.h"
#include "DllField/Unk_DllField_struct_00048B0C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllField/sub_DllField_00001F00.h"

extern "C" s32 sub_DllField_00048B0C(Unk_DllField_struct_00048B0C *arg0) {
    s16 temp_r1;
    s32 temp_r0;

    s16 *count = &arg0->m_10;
    temp_r1 = *count + 1;
    *count = temp_r1;
    if ((u32) temp_r1 < 0x1EU) {
        return 2;
    }
    sub_DllField_00001F00(arg0->m_0, 0);
    temp_r0 = arg0->m_c;
    if ((s32) (temp_r0 + 1) >= 0) {
        arg0->m_c = (s32) (temp_r0 + 1);
    }
    return 1;
}
