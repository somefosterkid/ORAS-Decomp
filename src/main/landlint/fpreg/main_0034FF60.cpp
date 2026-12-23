//@flags: fpreg
//! 0x0034FF60 _ZN24Unk_main_vtable_005DD22CD0Ev
#include "types.h"
#include "Unk_main_vtable_005DD22C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
typedef double f64;

#include "Unk_main_0039DE78.h"

Unk_main_vtable_005DD22C::~Unk_main_vtable_005DD22C() {
    if (m_count != 0) {
        sub_main_00139DA4(m_handle);
    }
}
