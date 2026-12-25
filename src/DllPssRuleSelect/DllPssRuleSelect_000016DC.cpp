//@flags: fpreg
//! DllPssRuleSelect:0x000016DC sub_DllPssRuleSelect_000016DC
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelect_Row3000.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000258.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000260.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000268.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00001654.h"

extern const Unk_DllPssRuleSelect_Row3000 data_DllPssRuleSelect_00003000[];

extern "C" void sub_DllPssRuleSelect_000016DC(Unk_DllPssRuleSelectVtable_000032E8 *arg0, s8 arg1) {
    Unk_DllPssRuleSelectVtable_000032E8 *arg0_c = arg0;
    s8 arg1_c62 = arg1;
    s32 sp4;
    s32 var_r2;
    s32 temp_r1;
    s32 temp_r4;
    u32 var_r4;

    arg0_c->m_280 = arg1_c62;
    temp_r4 = sub_DllPssRuleSelect_00001654(arg0_c, arg1_c62, &sp4);
    sub_DllPssRuleSelect_00000260(arg0_c, arg0_c->m_7c, sub_DllPssRuleSelect_00000258(arg0_c, 1), temp_r4, sp4);
    var_r4 = 0;
    do {
        u32 var_r4_t20 = var_r4;
        temp_r1 = data_DllPssRuleSelect_00003000[var_r4_t20].m_0;
        if (temp_r1 == 0) {
            var_r2 = 0x60003;
        } else {
            var_r2 = 0x6002F;
        }
        sub_DllPssRuleSelect_00000268(arg0_c->m_10, temp_r1, var_r2);
        var_r4  = var_r4 + (1);
    } while (var_r4 < 0x12U);
}
