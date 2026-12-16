//! 0x004AF300 sub_main_004AF300
#include "types.h"
#include "main/Unk_sub_main_004AF300_temp_r4.h"
#include "main/Unk_sub_main_004AF300_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0056CDC4(...);

extern "C" s32 sub_main_004AF300(Unk_sub_main_004AF300_Arg0 *arg0) {
    s32 var_r0;
    Unk_sub_main_004AF300_temp_r4 *temp_r4;

    temp_r4 = &arg0->m_10;
    var_r0 = sub_main_0056CDC4(temp_r4);
    if (var_r0 != 0) {
        var_r0 = temp_r4->m_4;
    }
    return var_r0;
}
