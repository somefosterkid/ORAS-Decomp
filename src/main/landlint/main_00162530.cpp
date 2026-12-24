//! 0x00162530 _ZN24Unk_main_vtable_005D787CC1EP29Unk_main_vtable_005D787C_Poly
#include "Unk_main_vtable_005D787C.h"
Unk_main_vtable_005D787C::Unk_main_vtable_005D787C(Unk_main_vtable_005D787C_Poly *target)
    : m_60(0), m_64(0), m_68(0), m_6c(0), m_70(0), m_74(0) {
    if (target) {
        m_74 = target;
        m_74->AddRef();
    }
}
