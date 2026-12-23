//! 0x003C4ACC sub_main_003C4ACC
#include "types.h"
#include "Unk_main_vtable_005DED90.h"
#include "Unk_main_vtable_005DED90_D8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" u32 sub_main_003C4ACC(Unk_main_vtable_005DED90 *arg0) {
    u32 var_r0;

    var_r0 = (u32) (arg0->m_d8 != 0);
    if (var_r0 != 0) {
        var_r0 = arg0->m_d8->m_21 != 0;
    }
    return var_r0;
}
