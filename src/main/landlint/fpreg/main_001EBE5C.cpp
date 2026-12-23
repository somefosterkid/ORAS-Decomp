//@flags: fpreg
//! 0x001EBE5C sub_main_001EBE5C
#include "types.h"
#include "main/sub_main_00464B20.h"
#include "main/Unk_sub_main_001EBE5C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_001235A8.h"

extern "C" u8 sub_main_00465294(void);



extern "C" u8 sub_main_001EBE5C(Unk_sub_main_001EBE5C_Arg0 *arg0, s16 arg1, Unk_main_Heap *arg2) {
    Unk_sub_main_001EBE5C_Arg0 *arg0_c = arg0;
    s32 temp_r5;
    u8 var_r0;
    u8 var_r6;

    var_r0 = arg0_c->m_c;
    if (var_r0 != 0) {
        temp_r5 = arg1 * 0x171;
        var_r0 = arg0_c->m_8[temp_r5 + 0x2400 + 0x294];
        if (var_r0 != 0) {
            if (sub_main_001235A8(0x180, arg2) == 0) {
                var_r6 = 0;
            } else {
                var_r6 = sub_main_00465294();
            }
            sub_main_00464B20(var_r6, temp_r5 + 0x2600 + 0x95 + arg0_c->m_8);
            var_r0 = var_r6;
        }
    }
    return var_r0;
}
