//@flags: fpreg
//! 0x003B0980 _ZN24Unk_main_vtable_005DE80CD0Ev
#include "types.h"
#include "Unk_main_vtable_005DE80C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 _ZdlPv(...);

Unk_main_vtable_005DE80C::~Unk_main_vtable_005DE80C() {
    _ZdlPv(m_8);
}
