//@flags: fpreg
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8.h"
#include "Unk_main_vtable_005DCCE8.h"

extern "C" void sub_001DDDD8();

//! DllVSDemo:0x00002B24 _ZN29Unk_DllVSDemo_vtable_000034F8D1Ev
//! DllVSDemo:0x00002AE8 _ZN29Unk_DllVSDemo_vtable_000034F8D0Ev
Unk_DllVSDemo_vtable_000034F8::~Unk_DllVSDemo_vtable_000034F8()
{
    ReleaseA();
    ReleaseB();
    sub_001DDDD8();
}
