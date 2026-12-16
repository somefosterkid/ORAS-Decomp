//@flags: fpreg
//! 0x0047A580 _ZN24Unk_main_vtable_005E0F10D0Ev
#include "types.h"
#include "Unk_main_vtable_005E0F10.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_0047A4EC(...);

Unk_main_vtable_005E0F10::~Unk_main_vtable_005E0F10() {
    sub_main_0047A4EC();
}
