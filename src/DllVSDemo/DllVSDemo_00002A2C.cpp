//! DllVSDemo:0x00002A2C sub_DllVSDemo_00002A2C
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8_7C.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8_7C_0.h"

extern "C" s32 sub_DllVSDemo_00002A2C(Unk_DllVSDemo_vtable_000034F8 *arg0, s32 arg1, s32 arg2) {
    Unk_DllVSDemo_vtable_000034F8_7C *temp_r0;

    temp_r0 = arg0->m_7c;
    if (temp_r0 == 0) {
        return 1;
    }
    return temp_r0->m_0->m_0(temp_r0, arg1, arg2);
}
