//@flags: fpreg
//! 0x0049E810 _ZN24Unk_main_vtable_005E1BACD0Ev
//! 0x0049E84C _ZN24Unk_main_vtable_005E1BACD1Ev
// twin of 0x004A5B74 Unk_main_vtable_005E1BAC::~Unk_main_vtable_005E1BAC@D0 (tools/g6/twinxfer.py, distance 0)
#include "Unk_main_vtable_005E1BAC.h"

// The base's destructor, its only virtual function, is inline in main/Unk_main_vtable_005E1BF4.h: the compiler puts the
// base's vtable, D1 and D0 into the objects that use them, this one among them.
//! 0x0049EEA4 _ZN24Unk_main_vtable_005E1BF4D1Ev
//! 0x0049EE80 _ZN24Unk_main_vtable_005E1BF4D0Ev

Unk_main_vtable_005E1BAC::~Unk_main_vtable_005E1BAC()
{
    sub_0049E510(this);
}
