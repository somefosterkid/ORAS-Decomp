//@flags: fpreg
//! 0x0044AC84 _ZN24Unk_main_vtable_005E0610D0Ev
#include "types.h"
#include "Unk_main_vtable_005E0610.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_0044AA50(...);

Unk_main_vtable_005E0610::~Unk_main_vtable_005E0610() {
    sub_main_0044AA50();
}
