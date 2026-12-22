//! 0x001EF874 sub_main_001EF874
#include "types.h"
#include "main/Unk_main_struct_001EF874.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" u16 sub_main_001EF874(Unk_main_struct_001EF874 *arg0) {
    Unk_main_struct_001EF874 *arg0_c = arg0;
    u16 var_r1;

    var_r1 = arg0_c->m_1c;
    if (var_r1 != 0) {
        var_r1 = arg0_c->m_2[var_r1];
    }
    arg0_c->m_1c = 0U;
    return var_r1;
}
