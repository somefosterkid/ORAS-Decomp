//! DllBag:0x0000A04C sub_DllBag_0000A04C
#include "types.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_0000A04C.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBag_0000A04C(Unk_DllBag_vtable_00015C88 *arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = arg0->m_8;
    if (arg1 != 0) {
        sub_DllBag_000001E8(temp_r0, 2, 0x18, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x1B, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x1D, 1);
    } else {
        sub_DllBag_000001E8(temp_r0, 2, 0x18, 0);
    }
    arg0->m_1e = arg1;
}
