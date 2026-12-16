//@flags: fpreg
#include "Unk_main_vtable_005DCDCC.h"

extern "C" void sub_main_0033F7CC(Unk_main_vtable_005DCDCC* self);   // the part of the destructor before the members

//! 0x00340470 _ZN24Unk_main_vtable_005DCDCCD1Ev
//! 0x0034042C _ZN24Unk_main_vtable_005DCDCCD0Ev
Unk_main_vtable_005DCDCC::~Unk_main_vtable_005DCDCC() {
    sub_main_0033F7CC(this);
}
