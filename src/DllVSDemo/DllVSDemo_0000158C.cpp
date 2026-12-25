//@flags: fpreg
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003484.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
#include "DllVSDemo/sub_DllVSDemo_00000300.h"
#include "DllVSDemo/sub_DllVSDemo_00000308.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
//! DllVSDemo:0x0000158C sub_DllVSDemo_0000158C
extern "C" void sub_DllVSDemo_0000158C(Unk_DllVSDemo_vtable_00003484 *arg0)
{
    u32 i = 0;
    do {
        if (arg0->m_38 != 0) {
            if (arg0->m_3c[i] != 0) {
                sub_DllVSDemo_00000300(arg0->m_38, arg0->m_3c[i], 0, 0);
                arg0->m_3c[i] = 0;
            }
        }
        i = i + 1;
    } while (i < 4);
    if (arg0->m_38 != 0) {
        delete arg0->m_38;
        arg0->m_38 = 0;
    }
    if (arg0->m_2c != 0) {
        _ZdlPv(sub_DllVSDemo_00000308(arg0->m_2c));
        arg0->m_2c = 0;
    }
    if (arg0->m_30 != 0) {
        _ZdlPv(sub_DllVSDemo_00000308(arg0->m_30));
        arg0->m_30 = 0;
    }
    if (arg0->m_34 != 0) {
        _ZdlPv(sub_DllVSDemo_00000308(arg0->m_34));
        arg0->m_34 = 0;
    }
}
