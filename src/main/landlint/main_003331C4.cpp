//! 0x003331C4 sub_main_003331C4
#include "types.h"
#include "main/sub_main_003318BC.h"
#include "main/Unk_main_struct_003331C4.h"
#include "main/Unk_main_struct_003331C4_130.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_003331C4(Unk_main_struct_003331C4 *arg0, u8 arg1) {
    u8 var_r0;
    Unk_main_struct_003331C4_130 *var_r4;

    var_r4 = arg0->m_130;
    if (var_r4 != 0) {
        do {
            if (var_r4->m_131 != 0) {
                var_r0 = var_r4->m_130;
                if (var_r0 != 0) {
                    var_r0 = 1;
                }
                if (var_r0 != arg1) {
                    var_r4->m_130 = arg1;
                    sub_main_003318BC(var_r4->m_1a4, arg1);
                }
            }
            var_r4 = var_r4->m_1a8;
        } while (var_r4 != 0);
    }
}
