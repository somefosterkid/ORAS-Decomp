//! 0x0045C1B0 sub_main_0045C1B0
#include "types.h"
#include "Unk_main_vtable_005E07FC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u32 sub_main_0045C1B0(Unk_main_vtable_005E07FC *arg0) {
    u32 var_r0;

    var_r0 = (u8) arg0->m_203 >> 7;
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
