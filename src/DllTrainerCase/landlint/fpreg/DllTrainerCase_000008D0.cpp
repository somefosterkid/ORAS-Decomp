//@flags: fpreg
//! DllTrainerCase:0x000008D0 sub_DllTrainerCase_000008D0
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004620.h"
#include "gdata/DllTrainerCase.h"
#include "DllTrainerCase/sub_DllTrainerCase_000022B0.h"

extern "C" s32 sub_DllTrainerCase_000008D0(Unk_DllTrainerCase_vtable_00004620 *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (data_DllTrainerCase_00004028[var_r4] == arg1) {
            sub_DllTrainerCase_000022B0(arg0->m_8, var_r4, 1);
            arg0->m_c->vf3(var_r4);
            return 0;
        }
        var_r4 += 1;
    } while (var_r4 < 8);
    return 1;
}
