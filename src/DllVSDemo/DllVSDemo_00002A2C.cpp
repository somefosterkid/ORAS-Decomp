//! DllVSDemo:0x00002A2C sub_DllVSDemo_00002A2C
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8_7C.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8_7C_0.h"

extern "C" s32 sub_DllVSDemo_00002A2C(Unk_DllVSDemo_vtable_000034F8 *object, s32 value, s32 value2) {

    if (object->m_7c == 0) {
        return 1;
    }
    return object->m_7c->m_0->m_0(object->m_7c, value, value2);
}
