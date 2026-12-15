#include "Unk_main_vtable_005DEDE0.h"

void sub_00139DA4(void* allocation);

// The deleting destructor as compiled in another translation unit.
//! 0x003EDACC _ZN24Unk_main_vtable_005DEDE0D0Ev
Unk_main_vtable_005DEDE0::~Unk_main_vtable_005DEDE0()
{
    if (this->field_8) {
        sub_00139DA4((void*)this->field_8);
        this->field_8 = 0;
        this->field_4 = 0;
    }
}
