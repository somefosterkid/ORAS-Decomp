//@flags: fpreg
//! 0x004346D0 _ZN24Unk_main_vtable_005E015CD0Ev
#include "types.h"
#include "Unk_main_vtable_005E015C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_00434560(...);

Unk_main_vtable_005E015C::~Unk_main_vtable_005E015C() {
    sub_main_00434560();
}
