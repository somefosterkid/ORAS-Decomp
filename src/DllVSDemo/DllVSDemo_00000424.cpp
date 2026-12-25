#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033E0.h"
#include "DllVSDemo/sub_DllVSDemo_00000180.h"
#include "DllVSDemo/sub_DllVSDemo_00000188.h"
#include "DllVSDemo/sub_DllVSDemo_00000190.h"
#include "DllVSDemo/sub_DllVSDemo_00001950.h"
//! DllVSDemo:0x00000424 sub_DllVSDemo_00000424
static __forceinline bool CheckRestart(Unk_DllVSDemo_vtable_000033E0 *system)
{
    u8 type = system->m_28->m_01;
    if (type == 1 || type == 3) {
        sub_DllVSDemo_00001950(system);
        return true;
    }
    return false;
}

extern "C" s32 sub_DllVSDemo_00000424(Unk_DllVSDemo_vtable_000033E0 *system) {
    s32 result;
    s8 value;
    value = 0;
    sub_DllVSDemo_00000180();
    if ((sub_DllVSDemo_00000188() != 0) || (sub_DllVSDemo_00000180(), (sub_DllVSDemo_00000190() != 0))) {
        value = 1;
    }
    if (((s8)system->m_24 | value) == 0) {
        result = 2;
        return result;
    }
    if (system->m_25 != 0 && value == 0) {
        system->m_25 = 0U;
        if (CheckRestart(system)) {
            system->m_24 = 0;
            sub_DllVSDemo_00001A28(system);
            return 1;
        }
    }
    system->m_28->m_00 = value;
    sub_DllVSDemo_00001A28(system);
    result = 3;
    return result;
}
