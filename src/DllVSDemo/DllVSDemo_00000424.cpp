#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033E0.h"
#include "DllVSDemo/sub_DllVSDemo_00000180.h"
#include "DllVSDemo/sub_DllVSDemo_00000188.h"
#include "DllVSDemo/sub_DllVSDemo_00000190.h"
#include "DllVSDemo/sub_DllVSDemo_00001950.h"
//! DllVSDemo:0x00000424 sub_DllVSDemo_00000424
static __forceinline bool CheckRestart(Unk_DllVSDemo_vtable_000033E0 *arg0)
{
    u8 type = arg0->m_28->m_01;
    if (type == 1 || type == 3) {
        sub_DllVSDemo_00001950(arg0);
        return true;
    }
    return false;
}

extern "C" s32 sub_DllVSDemo_00000424(Unk_DllVSDemo_vtable_000033E0 *arg0) {
    s32 var_r0;
    s8 var_r5;
    var_r5 = 0;
    sub_DllVSDemo_00000180();
    if ((sub_DllVSDemo_00000188() != 0) || (sub_DllVSDemo_00000180(), (sub_DllVSDemo_00000190() != 0))) {
        var_r5 = 1;
    }
    if (((s8)arg0->m_24 | var_r5) == 0) {
        var_r0 = 2;
        return var_r0;
    }
    if (arg0->m_25 != 0 && var_r5 == 0) {
        arg0->m_25 = 0U;
        if (CheckRestart(arg0)) {
            arg0->m_24 = 0;
            sub_DllVSDemo_00001A28(arg0);
            return 1;
        }
    }
    arg0->m_28->m_00 = var_r5;
    sub_DllVSDemo_00001A28(arg0);
    var_r0 = 3;
    return var_r0;
}
