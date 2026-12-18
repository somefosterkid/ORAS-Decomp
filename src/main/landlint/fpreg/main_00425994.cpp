//@flags: fpreg
//! 0x00425994 _ZN24Unk_main_vtable_005DFC38D0Ev
#include "types.h"
#include "Unk_main_vtable_005DFC38.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_00425460(void);

Unk_main_vtable_005DFC38::~Unk_main_vtable_005DFC38() {
    sub_main_00425460();
}
