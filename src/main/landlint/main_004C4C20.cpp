//! 0x004C4C20 sub_main_004C4C20
#include "types.h"
#include "main/Unk_sub_main_004C4C20_Arg0.h"
#include "glob/Unk_data_0057A710.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" f32 sub_main_004CE314(s32);

extern Unk_data_0057A710 data_0057A710[];

extern "C" s32 sub_main_004C4C20(Unk_sub_main_004C4C20_Arg0 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0->m_8[arg1];
    if (var_r0 != 0) {
        if (sub_main_004CE314(var_r0) == data_0057A710[arg0->m_2c[arg1]].m_0) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
