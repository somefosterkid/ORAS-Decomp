//@flags: fpreg
//! 0x0044E0A4 _ZN24Unk_main_vtable_005E068CD0Ev
//! 0x0044E0CC 24Unk_main_vtable_005E068CD1Ev
#include "types.h"
#include "Unk_main_vtable_005E068C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 _ZdaPv(...);

Unk_main_vtable_005E068C::~Unk_main_vtable_005E068C() {
    _ZdaPv(field_C);
}
