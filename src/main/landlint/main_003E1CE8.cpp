//! 0x003E1CE8 _ZN24Unk_main_vtable_005DF1443vf5Ev
#include "types.h"
#include "Unk_main_vtable_005DF144.h"
#include "Unk_main_vtable_005E015C.h"
#include "Unk_main_0039DE78.h"
extern "C" void sub_main_00434550(Unk_main_vtable_005E015C *p);

static __forceinline bool IsActive(const Unk_main_vtable_005DF144_Validation &validation) {
    return validation.m_ptr != 0;
}

//! 0x003E1CE8 _ZN24Unk_main_vtable_005DF1443vf5Ev
void Unk_main_vtable_005DF144::vf5() {
    if (m_28) {
        sub_main_00139DA4(m_24);
        m_24 = 0;
        m_28 = 0;
    }
    Unk_main_vtable_005DF144_Validation &validation = m_ac8;
    if (IsActive(validation)) {
        sub_main_00434550(validation.m_ptr);
        if (IsActive(validation)) {
            delete m_ac8.m_ptr;
            m_ac8.m_ptr = 0;
        }
    }
}
