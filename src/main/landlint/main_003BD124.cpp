//! 0x003BD124 sub_main_003BD124
#include "types.h"
#include "main/Unk_main_struct_003BD124.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" void sub_main_003BD124(Unk_main_struct_003BD124 *arg0) {
    Unk_main_struct_003BD124 *temp_r3;
    Unk_main_struct_003BD124 *var_r1;

    var_r1 = arg0->m_4;
    if (var_r1 != arg0) {
        do {
            temp_r3 = var_r1;
            var_r1 = var_r1->m_4;
            temp_r3->m_4 = 0;
            temp_r3->m_0 = 0;
        } while (var_r1 != arg0);
    }
    arg0->m_4 = arg0;
    arg0->m_8 = 0;
    arg0->m_0 = arg0;
}
