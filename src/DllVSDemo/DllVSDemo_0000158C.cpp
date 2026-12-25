//@flags: fpreg
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003484.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
#include "DllVSDemo/sub_DllVSDemo_00000300.h"
#include "DllVSDemo/sub_DllVSDemo_00000308.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
//! DllVSDemo:0x0000158C sub_DllVSDemo_0000158C
extern "C" void sub_DllVSDemo_0000158C(Unk_DllVSDemo_vtable_00003484 *object)
{
    u32 i = 0;
    do {
        if (object->m_38 != 0) {
            if (object->m_3c[i] != 0) {
                sub_DllVSDemo_00000300(object->m_38, object->m_3c[i], 0, 0);
                object->m_3c[i] = 0;
            }
        }
        i = i + 1;
    } while (i < 4);
    if (object->m_38 != 0) {
        delete object->m_38;
        object->m_38 = 0;
    }
    if (object->m_2c != 0) {
        _ZdlPv(sub_DllVSDemo_00000308(object->m_2c));
        object->m_2c = 0;
    }
    if (object->m_30 != 0) {
        _ZdlPv(sub_DllVSDemo_00000308(object->m_30));
        object->m_30 = 0;
    }
    if (object->m_34 != 0) {
        _ZdlPv(sub_DllVSDemo_00000308(object->m_34));
        object->m_34 = 0;
    }
}
