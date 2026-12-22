//@flags: O2
#include "main/Unk_main_vtable_005E0FD0.h"

// The destructor is inline in the header (the derived classes inline it). vf2 is the first virtual function that is
// not inline, so this object holds the vtable and with it the class's own D1 and D0.
//! 0x0047C24C _ZN24Unk_main_vtable_005E0FD0D1Ev
//! 0x0047C218 _ZN24Unk_main_vtable_005E0FD0D0Ev

//! 0x0047C0C4 _ZN24Unk_main_vtable_005E0FD03vf2Ev
bool Unk_main_vtable_005E0FD0::vf2()
{
    s8 v = m_state;
    if (v == 0 || v == 1 || v == 2 || v == 5 || v == 6 || v == 7) {
        return true;
    }
    return false;
}
