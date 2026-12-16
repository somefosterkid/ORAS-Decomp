//@flags: fpreg
//! 0x0048DBE8 _ZN24Unk_main_vtable_005E14A8D0Ev
#include "types.h"
#include "Unk_main_vtable_005E14A8.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_0048D914(...);

Unk_main_vtable_005E14A8::~Unk_main_vtable_005E14A8() {
    sub_main_0048D914();
}
