//@flags: fpreg
//! 0x003A1438 _ZN24Unk_main_vtable_005DE230D0Ev
#include "types.h"
#include "Unk_main_vtable_005DE230.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_003A11A0(...);

Unk_main_vtable_005DE230::~Unk_main_vtable_005DE230() {
    sub_main_003A11A0();
}
