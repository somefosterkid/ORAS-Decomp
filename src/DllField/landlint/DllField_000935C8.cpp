//! DllField:0x000935C8 sub_DllField_000935C8
#include "types.h"
#include "DllField/sub_DllField_000047B0.h"
#include "DllField/sub_DllField_000047B8.h"
#include "DllField/Unk_DllField_struct_000935C8.h"
#include "DllField/sub_DllField_000935C8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllField_000047A8(void);





extern "C" void sub_DllField_000935C8(Unk_DllField_struct_000935C8 *arg0, s32 arg1) {
    s32 temp_r5;

    if (arg0->m_a98 != arg1) {
        arg0->m_a98 = arg1;
        if (arg0->m_a98 != 0) {
            temp_r5 = sub_DllField_000047B0(sub_DllField_000047A8(), 0, 0);
            sub_DllField_000047B8(arg0->m_18, temp_r5, sub_DllField_000047B0(sub_DllField_000047A8(), 0, 1), 0, 0);
            arg0->m_a9c = 1;
        }
    }
}
