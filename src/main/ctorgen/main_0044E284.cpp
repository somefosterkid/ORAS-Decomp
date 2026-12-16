//@flags: fpreg
//! 0x0044E284 _ZN24Unk_main_vtable_005E069CD0Ev
//! 0x0044E2AC 24Unk_main_vtable_005E069CD1Ev
#include "types.h"
#include "Unk_main_vtable_005E069C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 _ZdaPv(...);

Unk_main_vtable_005E069C::~Unk_main_vtable_005E069C() {
    _ZdaPv(field_C);
}
