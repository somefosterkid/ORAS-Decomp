#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"
extern "C" void sub_DllStatus_00000B80(u32);
//! DllStatus:0x0000C868 _ZN29Unk_DllStatus_vtable_000113BCD1Ev
//! DllStatus:0x0000C818 _ZN29Unk_DllStatus_vtable_000113BCD0Ev
Unk_DllStatus_vtable_000113BC::~Unk_DllStatus_vtable_000113BC() {
    sub_DllStatus_00000B80(0x1002);
}
