//@flags: fpreg
//! 0x0035509C _ZN24Unk_main_vtable_005DD3D4D0Ev
#include "types.h"
#include "Unk_main_vtable_005DD3D4.h"
#include "Unk_main_vtable_005DD044.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
Unk_main_vtable_005DD3D4::~Unk_main_vtable_005DD3D4() {
    for (u32 i = 0; i < m_8; i++) {
        if (m_4[i] != 0) {
            delete m_4[i];
        }
    }
    delete[] m_4;
}
