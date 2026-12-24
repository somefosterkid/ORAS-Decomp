//! 0x002E7768 _ZN24Unk_main_vtable_005DB46C3vf8Ev
#include "Unk_main_vtable_005DB46C.h"
void Unk_main_vtable_005DB46C::vf8() {
    for (s32 i = 0; i < m_10.Size(); i++) {
        Unk_main_vtable_005DB46C *object = m_10[i];
        if (object != 0) {
            object->vf8();
        }
    }
}
