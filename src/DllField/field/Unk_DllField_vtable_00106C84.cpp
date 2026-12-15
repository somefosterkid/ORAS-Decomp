#include "DllField/Unk_DllField_vtable_00106C84.h"

//! DllField:0x0000A058 Unk_DllField_vtable_00106C84D2Ev
// D0 at DllField:0x0000A014 is scheduled differently (an inline copy in another unit): not matched
Unk_DllField_vtable_00106C84::~Unk_DllField_vtable_00106C84() {
    if (m_owned) {
        delete m_owned;
        m_owned = 0;
    }
}
