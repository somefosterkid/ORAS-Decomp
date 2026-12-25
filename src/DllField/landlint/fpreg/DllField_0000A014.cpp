//@flags: fpreg
//! DllField:0x0000A014 _ZN28Unk_DllField_vtable_00106C84D0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C84.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
Unk_DllField_vtable_00106C84::~Unk_DllField_vtable_00106C84() {
    if (m_owned != 0) {
        delete m_owned;
        m_owned = 0;
    }
}
