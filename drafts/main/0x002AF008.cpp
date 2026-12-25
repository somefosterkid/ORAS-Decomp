//@flags: fpreg
//! 0x002AF008 _ZN24Unk_main_vtable_005DAC48D0Ev
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_0017363C(...);

Unk_main_vtable_005DAC48::~Unk_main_vtable_005DAC48() {
    sub_main_0017363C();
}
