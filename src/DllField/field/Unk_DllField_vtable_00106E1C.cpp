#include "DllField/Unk_DllField_vtable_00106E1C.h"

//! DllField:0x00011F3C _ZN28Unk_DllField_vtable_00106E1CD1Ev
// D0 (DllField:0x00011F04, and the 3 siblings) not matched: the game loads the vtable before the push (specialist shape)
Unk_DllField_vtable_00106E1C::~Unk_DllField_vtable_00106E1C()
{
    ReleaseA();
    ReleaseB();
}
