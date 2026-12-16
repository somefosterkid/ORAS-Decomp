//@flags: fpreg
//! 0x00409044 _ZN24Unk_main_vtable_005DF63CD0Ev
//! 0x00409070 _ZN24Unk_main_vtable_005DF63CD1Ev
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0012BADC(...);
extern "C" s32 sub_main_0048AE58(...);

Unk_main_vtable_005DF63C::~Unk_main_vtable_005DF63C() {
    sub_main_0048AE58(sub_main_0012BADC(), this);
}
