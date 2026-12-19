//! 0x0035FDAC sub_main_0035FDAC
#include "types.h"
#include "main/sub_main_0041F2B0.h"
#include "main/sub_main_0041F380.h"
#include "main/sub_main_004C8C88.h"
#include "main/Unk_sub_main_0035FDAC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








#include "glob/Unk_data_0057BA44.h"
#include "gdata/main/glob_Unk_data_0057BA44.h"

extern "C" s32 sub_main_0035FDAC(Unk_sub_main_0035FDAC_Arg0 *arg0) {
    s32 temp_r0;
    u32 var_r4;

    temp_r0 = sub_main_0041F380(arg0->m_44);
    if (temp_r0 != 0) {
        var_r4 = 0;
        do {
            sub_main_0041F2B0(arg0->m_44, sub_main_004C8C88(arg0->m_c, data_0057BA44[var_r4].m_4), 0, 0);
            var_r4 += 1;
        } while (var_r4 < 0x14U);
        return 1;
    }
    return temp_r0;
}
