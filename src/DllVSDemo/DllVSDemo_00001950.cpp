//@flags: fpreg
//! DllVSDemo:0x00001950 sub_DllVSDemo_00001950
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033E0.h"
#include "DllVSDemo/sub_DllVSDemo_00001950.h"

extern "C" void sub_DllVSDemo_00001950(Unk_DllVSDemo_vtable_000033E0 *system) {
    if (system->m_8 != 0) {
        system->m_8->vf10();
        if (system->m_8 != 0) {
            delete system->m_8;
            system->m_8 = 0;
        }
    }
    system->m_8 = new (system->m_C.field_4) Unk_DllVSDemo_vtable_00003484(system->m_4, system, &system->m_C,
                                                                          system->m_34, system->m_28);
    system->m_8->vf9();
    system->m_4->m_7c = system->m_8;
}
