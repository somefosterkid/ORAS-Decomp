//! 0x001CA294 sub_main_001CA294
#include "types.h"
#include "main/sub_main_001CF630.h"
#include "main/Unk_sub_main_001CA294_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" Unk_sub_main_001CA294_Arg0 *sub_main_001CA294(Unk_sub_main_001CA294_Arg0 *arg0) {
    Unk_sub_main_001CA294_Arg0 *var_r0;

    var_r0 = arg0;
    if (var_r0 != 0) {
        if (var_r0->m_10 & 1) {
            sub_main_001CF630(var_r0, var_r0->m_0);
        }
        var_r0 = 0;
    }
    return var_r0;
}
