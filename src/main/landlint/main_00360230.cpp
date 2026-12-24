//! 0x00360230 sub_main_00360230
#include "types.h"
#include "main/Unk_main_struct_0035FE20.h"
#include "main/Unk_main_struct_0035FE20_54.h"
extern "C" s32 sub_main_0035FE20(void);
extern "C" s32 sub_main_00360230(Unk_main_struct_0035FE20 *arg0, s32 arg1) {
    s32 var_r0;
    s32 i;
    s32 n;
    n = arg0->m_1d8;
    for (i = 0; n > i; i++) {
        if (arg0->m_54[i].m_0 != 6) {
            if (arg1 == 3) {
                var_r0 = 4;
            } else {
                var_r0 = sub_main_0035FE20();
                if (var_r0 == 0) {
                    var_r0 = 3;
                } else if (var_r0 != 1) {
                    var_r0 = 2;
                }
            }
            return var_r0;
        }
    }
    return 0;
}
