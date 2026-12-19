//@flags: O2
//! DllBattle:0x0003A284 sub_DllBattle_0003A284
#include "types.h"
#include "DllBattle/sub_DllBattle_0005D954.h"
#include "DllBattle/sub_DllBattle_00061A18.h"
#include "DllBattle/Unk_sub_DllBattle_0003A284_Arg0.h"
#include "DllBattle/StateTrace.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllBattle_0005E740(s32 a0);





extern "C" s32 sub_DllBattle_0003A284(Unk_sub_DllBattle_0003A284_Arg0 *arg0) {
    s32 var_r0;

    if (data_DllBattle_00109364.m_step != 0x109D) {
        data_DllBattle_00109364.m_step = 0x109D;
    }
    var_r0 = sub_DllBattle_0005D954(arg0, 0);
    if (var_r0 != 0) {
        sub_DllBattle_00061A18(arg0, 0, 0);
        sub_DllBattle_0005E740((arg0->m_190 + 648));
        var_r0 = 1;
    }
    return var_r0;
}
